
/* ==== FUN_00460ea9 @ 00460ea9 ==== 
 * signature: undefined __register FUN_00460ea9(int * param_1)
 * body: 00460ea9-00460eab
 */

void FUN_00460ea9(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar6;
  int iStack_c;
  int *piStack_8;
  
  iStack_c = 0;
  uVar6 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffdc;
  piStack_8 = param_1;
  FUN_00403484(&iStack_c);
  iVar4 = DAT_0047f0d8[2];
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    do {
      puVar2 = (undefined4 *)FUN_0040b954(DAT_0047f0d8,iVar5);
      uVar6 = 0;
      cVar1 = FUN_00466340(DAT_0047f138,(int *)0x0,(undefined *)puVar2[3],(byte *)0x0,
                           (undefined *)puVar2[4],(undefined *)0x0);
      if (cVar1 != '\0') {
        iVar3 = (**(code **)(*DAT_0047f13c + 0x48))(DAT_0047f13c,*puVar2);
        if (iVar3 == -1) {
          if (iStack_c != 0) {
            FUN_00403600(&iStack_c,(undefined4 *)(DelphiMetadata_00460f6c + 8));
          }
          FUN_00403600(&iStack_c,(undefined4 *)*puVar2);
        }
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_00403518(piStack_8,iStack_c);
  *in_FS_OFFSET = uVar6;
  FUN_00403484(&iStack_c);
  return;
}


