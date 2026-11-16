
/* ==== FUN_00431ca4 @ 00431ca4 ==== 
 * signature: undefined __register FUN_00431ca4(int param_1, int * param_2)
 * body: 00431ca4-00431dcd
 */

void FUN_00431ca4(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00403518(param_2,param_1);
  iVar3 = 1;
  bVar1 = false;
  while( true ) {
    iVar2 = FUN_004035f8(*param_2);
    if (iVar2 < iVar3) break;
    if (*(char *)(*param_2 + -1 + iVar3) == '\'') {
      if (!bVar1) {
        bVar1 = true;
        FUN_00403884((undefined4 *)(DelphiKnownData_00431ddc + 8),param_2,iVar3);
        iVar3 = iVar3 + 1;
      }
      FUN_00403884((undefined4 *)(DelphiKnownData_00431ddc + 8),param_2,iVar3);
      iVar3 = iVar3 + 2;
    }
    else if (*(byte *)(*param_2 + -1 + iVar3) < 0x20) {
      FUN_00430fcc((uint)*(byte *)(*param_2 + -1 + iVar3),(int *)&local_c);
      FUN_00403644((int *)&local_8,(undefined4 *)(DelphiKnownData_00431ddc + 0x14),local_c);
      FUN_0040383c(param_2,iVar3,1);
      if (bVar1) {
        bVar1 = false;
        FUN_00403884((undefined4 *)(DelphiKnownData_00431ddc + 8),param_2,iVar3);
        iVar3 = iVar3 + 1;
      }
      FUN_00403884(local_8,param_2,iVar3);
      iVar2 = FUN_004035f8((int)local_8);
      iVar3 = iVar3 + iVar2;
    }
    else if (bVar1) {
      iVar3 = iVar3 + 1;
    }
    else {
      bVar1 = true;
      FUN_00403884((undefined4 *)(DelphiKnownData_00431ddc + 8),param_2,iVar3);
      iVar3 = iVar3 + 2;
    }
  }
  if (bVar1) {
    FUN_00403600(param_2,(undefined4 *)(DelphiKnownData_00431ddc + 8));
  }
  if (*param_2 == 0) {
    FUN_00403518(param_2,0x431dfc);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00431dd5;
  pcStack_20 = (code *)0x431dcd;
  FUN_004034a4((int *)&local_c,2);
  return;
}


