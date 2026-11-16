
/* ==== FUN_200213bd @ 200213bd ==== 
 * signature: undefined4 __fastcall FUN_200213bd(int param_1)
 * body: 200213bd-200213bf
 */

undefined4 __fastcall FUN_200213bd(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar4 = -1;
  iVar6 = *(int *)(param_1 + 0x624);
  iVar2 = *(int *)(param_1 + 0xc);
  uVar7 = 0xffffffff;
  iVar5 = iVar2;
  do {
    if ((*(char *)(iVar6 + 0x768 + param_1) != '\0') &&
       (uVar3 = *(uint *)(param_1 + 0x7a8 + iVar6 * 4), uVar3 <= uVar7)) {
      iVar4 = iVar6;
      uVar7 = uVar3;
    }
    if (iVar6 == 0) {
      iVar6 = iVar2;
    }
    iVar6 = iVar6 + -1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (iVar4 != -1) {
    iVar6 = 0;
    *(int *)(param_1 + 0x624) = iVar4;
    *(uint *)(param_1 + 0x61c) = uVar7;
    if (0 < iVar2) {
      do {
        if (*(char *)(iVar6 + 0x768 + param_1) != '\0') {
          piVar1 = (int *)(param_1 + 0x7a8 + iVar6 * 4);
          *piVar1 = *piVar1 - uVar7;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0xc));
    }
    iVar6 = FUN_20021150(param_1,iVar4);
    FUN_20020950(iVar6,0);
    return 1;
  }
  return 0;
}


