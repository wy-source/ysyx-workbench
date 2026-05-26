// PERF-only icache hit/miss stats. Keep this in a separate include so the
// functional FSM/data path in icache.v stays focused.
longint unsigned ihit_cnt;
longint unsigned imiss_cnt;

wire perf_req_fire;
wire perf_cached_req_fire;

assign perf_req_fire = ifu_req_valid && ifu_req_ready;
assign perf_cached_req_fire = perf_req_fire && !uncached;

always @(posedge clk) begin
  if (reset) begin
    ihit_cnt  <= 64'd0;
    imiss_cnt <= 64'd0;
  end else if (perf_cached_req_fire) begin
    if (hit) begin
      ihit_cnt <= ihit_cnt + 64'd1;
    end else begin
      imiss_cnt <= imiss_cnt + 64'd1;
    end
  end
end

`ifndef SYNTHESIS
  export "DPI-C" function get_imiss_cnt;
  function automatic longint unsigned get_imiss_cnt();
    return imiss_cnt;
  endfunction

  export "DPI-C" function get_ihit_cnt;
  function automatic longint unsigned get_ihit_cnt();
    return ihit_cnt;
  endfunction
`endif
