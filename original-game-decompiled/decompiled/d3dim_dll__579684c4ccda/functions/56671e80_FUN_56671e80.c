
/* ==== FUN_56671e80 @ 56671e80 ==== 
 * signature: undefined4 __stdcall FUN_56671e80(int param_1, int param_2, int param_3)
 * body: 56671e80-56671fca
 */

undefined4 FUN_56671e80(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  short *psVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680b90;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if ((param_2 < 0x61) && (param_2 != 0)) {
    if (param_1 == 0) {
      uVar4 = 0x88760082;
    }
    else {
      iVar3 = **(int **)(param_1 + 0x54c);
      local_8 = 0xffffffff;
      if (*(int *)(param_1 + 0x996) == 0) {
        EnterCriticalSection(DAT_56687464);
        if (param_2 == 0x32) {
          FUN_56673e40(param_1);
          LeaveCriticalSection(DAT_56687464);
          uVar4 = 0;
        }
        else {
          if (DAT_56687454 <= *(int *)(param_1 + 0x9f8) + 8U) {
            FUN_56673e40(param_1);
          }
          if (*(short *)(*(int *)(param_1 + 0x9ec) + 2 + *(int *)(param_1 + 0xa04) * 6) != 0) {
            iVar5 = *(int *)(param_1 + 0xa04) + 1;
            *(int *)(param_1 + 0xa04) = iVar5;
            puVar1 = (undefined4 *)(*(int *)(param_1 + 0x9ec) + iVar5 * 6);
            *puVar1 = 0;
            *(undefined2 *)(puVar1 + 1) = 0;
          }
          piVar6 = (int *)(*(int *)(param_1 + 0x9f4) + *(int *)(param_1 + 0x9f8));
          *piVar6 = param_2;
          piVar6[1] = param_3;
          psVar2 = (short *)(*(int *)(param_1 + 0x9ec) + *(int *)(param_1 + 0xa04) * 6);
          *psVar2 = *psVar2 + 1;
          *(int *)(param_1 + 0x9f8) = *(int *)(param_1 + 0x9f8) + 8;
          *(int *)(iVar3 + 0x10c + param_2 * 4) = param_3;
          LeaveCriticalSection(DAT_56687464);
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 0x88760302;
      }
    }
  }
  else {
    uVar4 = 0x80070057;
  }
  *unaff_FS_OFFSET = local_14;
  return uVar4;
}


