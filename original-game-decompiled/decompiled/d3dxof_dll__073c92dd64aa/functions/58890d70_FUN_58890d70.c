
/* ==== FUN_58890d70 @ 58890d70 ==== 
 * signature: undefined __cdecl FUN_58890d70(int param_1, int param_2, byte * param_3)
 * body: 58890d70-58890dc2
 */

void __cdecl FUN_58890d70(int param_1,int param_2,byte *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_2 - *(int *)(param_1 + 0x10) >> 0xc;
  piVar1 = (int *)(param_1 + 0x18 + iVar2 * 8);
  *piVar1 = *(int *)(param_1 + 0x18 + iVar2 * 8) + (uint)*param_3;
  *param_3 = 0;
  piVar1[1] = 0xf1;
  if ((*piVar1 == 0xf0) && (DAT_5889c3f4 = DAT_5889c3f4 + 1, DAT_5889c3f4 == 0x20)) {
    FUN_58890c40(0x10);
  }
  return;
}


