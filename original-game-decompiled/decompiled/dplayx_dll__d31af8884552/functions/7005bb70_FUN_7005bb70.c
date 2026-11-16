
/* ==== FUN_7005bb70 @ 7005bb70 ==== 
 * signature: int __stdcall FUN_7005bb70(char * param_1, int * param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 7005bb70-7005bc54
 */

int FUN_7005bb70(char *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined1 *puVar1;
  BOOL BVar2;
  undefined **ppuVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *unaff_FS_OFFSET;
  bool bVar6;
  int local_24;
  LPVOID local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_700666e0;
  pcStack_10 = FUN_7005a940;
  *unaff_FS_OFFSET = &local_14;
  local_20 = (LPVOID)0x0;
  local_24 = 0;
  local_1c = &stack0xffffffd0;
  puVar1 = &stack0xffffffd0;
  if (param_1 == (char *)0x0) {
LAB_7005bbc8:
    local_1c = puVar1;
    if (param_3 != 0) {
      iVar4 = -0x7ffbfef0;
      goto LAB_7005bc6a;
    }
    if ((param_4 == 0) && (param_5 == 0)) {
      *param_2 = 0;
      local_8 = 0xffffffff;
      iVar4 = FUN_7005bb30(0,&local_20);
      if (-1 < iVar4) {
        ppuVar3 = &PTR_FUN_70067a28;
        if (param_6 == 0) {
          ppuVar3 = &PTR_FUN_700679f0;
        }
        iVar4 = FUN_7005e1d0((int)local_20,&local_24,(int)ppuVar3);
        if (iVar4 < 0) {
          FUN_70057c00(local_20);
        }
        else {
          *param_2 = local_24;
          iVar4 = 0;
        }
      }
      goto LAB_7005bc6a;
    }
  }
  else {
    BVar2 = IsBadReadPtr(param_1,0x10);
    if (BVar2 == 0) {
      iVar4 = 0x10;
      bVar6 = true;
      pcVar5 = "";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar6 = *param_1 == *pcVar5;
        param_1 = param_1 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      puVar1 = local_1c;
      if (bVar6) goto LAB_7005bbc8;
    }
  }
  iVar4 = -0x7ff8ffa9;
LAB_7005bc6a:
  *unaff_FS_OFFSET = local_14;
  return iVar4;
}


