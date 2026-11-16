
/* ==== FUN_00460de5 @ 00460de5 ==== 
 * signature: undefined __register FUN_00460de5(int * param_1)
 * body: 00460de5-00460de7
 */

void FUN_00460de5(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_c;
  int *piStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  iStack_c = 0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piStack_8 = param_1;
  FUN_00403484(&iStack_c);
  iVar3 = DAT_0047f0d4[2];
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      puVar1 = (undefined4 *)FUN_0040b954(DAT_0047f0d4,iVar4);
      iVar2 = (**(code **)(*DAT_0047f138 + 0x48))(DAT_0047f138,*puVar1);
      if (iVar2 == -1) {
        if (iStack_c != 0) {
          FUN_00403600(&iStack_c,(undefined4 *)(DelphiMetadata_00460e8c + 8));
        }
        FUN_00403600(&iStack_c,(undefined4 *)*puVar1);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00403518(piStack_8,iStack_c);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00460e85;
  pcStack_20 = (code *)0x460e7d;
  FUN_00403484(&iStack_c);
  return;
}


