
/* ==== FUN_00469d10 @ 00469d10 ==== 
 * signature: uint __fastcall FUN_00469d10(ushort * param_1)
 * body: 00469d10-00469d73
 */

uint __fastcall FUN_00469d10(ushort *param_1)

{
  uint local_4;
  
  local_4 = ((uint)*param_1 * 0xff) / 0xffff & 0xff;
  return (uint)CONCAT11((char)(((uint)param_1[2] * 0xff) / 0xffff),
                        (char)(((uint)param_1[1] * 0xff) / 0xffff)) << 8 | local_4;
}


