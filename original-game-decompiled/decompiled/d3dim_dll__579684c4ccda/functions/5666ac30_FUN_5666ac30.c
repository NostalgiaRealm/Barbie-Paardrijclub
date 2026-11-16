
/* ==== FUN_5666ac30 @ 5666ac30 ==== 
 * signature: int __stdcall FUN_5666ac30(int param_1, int param_2, int * param_3)
 * body: 5666ac30-5666ac55
 */

int FUN_5666ac30(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  int iStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_566805c8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffc4;
  iStack_20 = 0;
  EnterCriticalSection(DAT_56687464);
  uStack_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7789ff7e;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7789ff7e;
  }
  else if (param_3 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar3 = -0x7789ff7e;
  }
  else {
    uStack_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_2 + 4);
    *param_3 = 0;
    iStack_20 = FUN_5666aa30(iVar1,iVar2);
    if (iStack_20 == 0) {
      iVar3 = (**(code **)(*(int *)(iVar2 + 0x54c) + 0x1ac))
                        (*(undefined4 *)(*(int *)(iVar2 + 0x54c) + 0x1b0),0x35,
                         *(undefined4 *)(iVar1 + 0xc),&iStack_20);
      if (iVar3 != 0) {
        LeaveCriticalSection(DAT_56687464);
        goto LAB_5666adad;
      }
      iVar3 = FUN_5666adc0(iVar2,iVar1,iStack_20);
      if (iVar3 != 0) {
        (**(code **)(*(int *)(iVar2 + 0x54c) + 0x1b4))
                  (*(undefined4 *)(*(int *)(iVar2 + 0x54c) + 0x1b8),0x36,iStack_20,0);
        LeaveCriticalSection(DAT_56687464);
        goto LAB_5666adad;
      }
    }
    *param_3 = iStack_20;
    LeaveCriticalSection(DAT_56687464);
    iVar3 = 0;
  }
LAB_5666adad:
  *unaff_FS_OFFSET = uStack_14;
  return iVar3;
}


