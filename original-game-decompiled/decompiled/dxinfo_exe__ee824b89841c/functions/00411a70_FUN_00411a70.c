
/* ==== FUN_00411a70 @ 00411a70 ==== 
 * signature: undefined4 __stdcall FUN_00411a70(void)
 * body: 00411a70-00411b1b
 */

undefined4 FUN_00411a70(void)

{
  undefined4 *_Memory;
  uint uVar1;
  
  if (DAT_0043d65c == 0) {
    PTR_PTR_0043c2fc = (undefined *)&PTR_DAT_0043c250;
    FUN_00411ea0(DAT_0043d684);
    _free(DAT_0043d684);
    DAT_0043d684 = (undefined4 *)0x0;
    return 0;
  }
  _Memory = _calloc(1,0xac);
  if (_Memory == (undefined4 *)0x0) {
    return 1;
  }
  uVar1 = __get_lc_time((LCTYPE)_Memory);
  if (uVar1 != 0) {
    FUN_00411ea0(_Memory);
    _free(_Memory);
    return 1;
  }
  PTR_PTR_0043c2fc = (undefined *)_Memory;
  FUN_00411ea0(DAT_0043d684);
  _free(DAT_0043d684);
  DAT_0043d684 = _Memory;
  return 0;
}


