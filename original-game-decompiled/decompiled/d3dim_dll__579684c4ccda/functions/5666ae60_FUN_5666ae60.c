
/* ==== FUN_5666ae60 @ 5666ae60 ==== 
 * signature: int __stdcall FUN_5666ae60(int param_1, int param_2, int * param_3)
 * body: 5666ae60-5666ae85
 */

int FUN_5666ae60(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  int iStack_24;
  ushort uStack_20;
  ushort uStack_1e;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_566805d8;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffc0;
  iStack_24 = 0;
  EnterCriticalSection(DAT_56687464);
  uStack_8 = 0;
  if (param_1 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else if (param_3 == (int *)0x0) {
    LeaveCriticalSection(DAT_56687464);
    iVar1 = -0x7789ff7e;
  }
  else {
    uStack_8 = 0xffffffff;
    *param_3 = 0;
    iStack_24 = FUN_5666aa30(param_1,param_2);
    if (iStack_24 == 0) {
      if ((*(uint *)(param_2 + 0x3b8) & 0x40) == 0) {
        uVar2 = *(uint *)(param_2 + 0x504);
      }
      else {
        uVar2 = *(uint *)(param_2 + 0x438);
      }
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 4) + 4);
      uStack_1e = *(ushort *)(iVar1 + 0x1e);
      uStack_20 = *(ushort *)(iVar1 + 0x1c);
      if ((uVar2 & 2) != 0) {
        if ((uStack_1e & uStack_1e - 1) != 0) {
          LeaveCriticalSection(DAT_56687464);
          iVar1 = -0x7789fd1e;
          goto LAB_5666b081;
        }
        if ((uStack_20 & uStack_20 - 1) != 0) {
          LeaveCriticalSection(DAT_56687464);
          iVar1 = -0x7789fd1e;
          goto LAB_5666b081;
        }
      }
      if (((uVar2 & 0x20) != 0) && (uStack_20 != uStack_1e)) {
        LeaveCriticalSection(DAT_56687464);
        iVar1 = -0x7789fd1e;
        goto LAB_5666b081;
      }
      iVar1 = (**(code **)(*(int *)(param_2 + 0x54c) + 0x1ac))
                        (*(undefined4 *)(*(int *)(param_2 + 0x54c) + 0x1b0),0x35,
                         *(int *)(param_1 + 0xc),&iStack_24);
      if (iVar1 != 0) {
        LeaveCriticalSection(DAT_56687464);
        goto LAB_5666b081;
      }
      iVar1 = FUN_5666adc0(param_2,param_1,iStack_24);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(param_2 + 0x54c) + 0x1b4))
                  (*(undefined4 *)(*(int *)(param_2 + 0x54c) + 0x1b8),0x36,iStack_24,0);
        LeaveCriticalSection(DAT_56687464);
        goto LAB_5666b081;
      }
    }
    *param_3 = iStack_24;
    LeaveCriticalSection(DAT_56687464);
    iVar1 = 0;
  }
LAB_5666b081:
  *unaff_FS_OFFSET = uStack_14;
  return iVar1;
}


