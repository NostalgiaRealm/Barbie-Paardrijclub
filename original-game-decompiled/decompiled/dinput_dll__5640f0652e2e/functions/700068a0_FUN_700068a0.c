
/* ==== FUN_700068a0 @ 700068a0 ==== 
 * signature: int __stdcall FUN_700068a0(int param_1, LONG * param_2)
 * body: 700068a0-70006922
 */

int FUN_700068a0(int param_1,LONG *param_2)

{
  uint uVar1;
  int iVar2;
  HKEY local_4;
  
  uVar1 = FUN_70006750(param_1,1,&local_4);
  if (-1 < (int)uVar1) {
    iVar2 = FUN_7000c080(local_4,(undefined4 *)0x0,&DAT_7000f2f0,param_2);
    if (-1 < iVar2) {
      iVar2 = (**(code **)(*(int *)*param_2 + 0xc))
                        ((int *)*param_2,*(undefined4 *)(param_1 + 8),1,0);
      if (iVar2 < 0) {
        FUN_70007990(param_2);
      }
    }
    RegCloseKey(local_4);
    return iVar2;
  }
  *param_2 = 0;
  return -0x7fffbfff;
}


