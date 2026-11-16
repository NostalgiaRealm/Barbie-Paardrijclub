
/* ==== FUN_00420700 @ 00420700 ==== 
 * signature: undefined4 __stdcall FUN_00420700(int param_1, int param_2)
 * body: 00420700-0042076c
 */

undefined4 FUN_00420700(int param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  undefined4 local_18 [6];
  
  local_18[0] = 3;
  local_18[1] = 5;
  local_18[2] = 1;
  local_18[3] = 4;
  local_18[4] = 6;
  local_18[5] = 2;
  iVar1 = 0;
  psVar2 = (short *)(&DAT_00802ea0 + param_1 * 0xc);
  do {
    if (*psVar2 == param_2) {
      return local_18[iVar1];
    }
    iVar1 = iVar1 + 1;
    psVar2 = psVar2 + 1;
  } while (iVar1 < 6);
  return 0xffffffff;
}


