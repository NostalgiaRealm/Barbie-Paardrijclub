
/* ==== FUN_56668c90 @ 56668c90 ==== 
 * signature: int __stdcall FUN_56668c90(int param_1, undefined4 * param_2, int param_3)
 * body: 56668c90-56668cb5
 */

int FUN_56668c90(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *puStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_56680408;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &uStack_14;
  puStack_1c = &stack0xffffffc8;
  if (param_3 == 0) {
    EnterCriticalSection(DAT_56687464);
    uStack_8 = 0;
    if (param_1 == 0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789ff7e;
    }
    else if (param_2 == (undefined4 *)0x0) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7ff8ffa9;
    }
    else {
      uStack_8 = 0xffffffff;
      *param_2 = 0;
      iVar1 = FUN_5666d310((int *)&puStack_20,0x104);
      if (iVar1 == 0) {
        puVar2 = puStack_20;
        for (iVar1 = 0x41; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        }
        *puStack_20 = &PTR_FUN_56681498;
        puStack_20[1] = 1;
        iVar1 = FUN_56668df0(param_1,(int)puStack_20);
        if (iVar1 == 0) {
          *param_2 = puStack_20;
          LeaveCriticalSection(DAT_56687464);
          iVar1 = 0;
        }
        else {
          FUN_5666d3a0((int)puStack_20);
          LeaveCriticalSection(DAT_56687464);
        }
      }
      else {
        LeaveCriticalSection(DAT_56687464);
        iVar1 = -0x7ff8fff2;
      }
    }
  }
  else {
    iVar1 = -0x7ffbfef0;
  }
  *unaff_FS_OFFSET = uStack_14;
  return iVar1;
}


