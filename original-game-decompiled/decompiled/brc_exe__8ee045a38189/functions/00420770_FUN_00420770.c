
/* ==== FUN_00420770 @ 00420770 ==== 
 * signature: undefined4 __stdcall FUN_00420770(int param_1, int param_2)
 * body: 00420770-004207dc
 */

undefined4 FUN_00420770(int param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  undefined4 local_18 [6];
  
  local_18[0] = 3;
  local_18[1] = 5;
  local_18[2] = 1;
  local_18[3] = 2;
  local_18[4] = 6;
  local_18[5] = 4;
  iVar1 = 0;
  psVar2 = (short *)(&DAT_00802f54 + param_1 * 0xc);
  do {
    if (*psVar2 == param_2) {
      return local_18[iVar1];
    }
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 1;
  } while (iVar1 < 6);
  return 0xffffffff;
}


