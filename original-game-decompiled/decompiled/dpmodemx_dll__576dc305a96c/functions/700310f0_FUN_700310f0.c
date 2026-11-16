
/* ==== FUN_700310f0 @ 700310f0 ==== 
 * signature: ushort __cdecl FUN_700310f0(short * param_1)
 * body: 700310f0-7003111b
 */

ushort __cdecl FUN_700310f0(short *param_1)

{
  short sVar1;
  
  if (((*param_1 == 0x2bad) && (sVar1 = FUN_70031df0(param_1,6), sVar1 == param_1[3])) &&
     (8 < (ushort)param_1[1])) {
    return param_1[1];
  }
  return 0;
}


