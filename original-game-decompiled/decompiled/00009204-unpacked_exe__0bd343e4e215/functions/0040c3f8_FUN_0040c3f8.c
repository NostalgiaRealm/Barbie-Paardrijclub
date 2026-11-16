
/* ==== FUN_0040c3f8 @ 0040c3f8 ==== 
 * signature: undefined __register FUN_0040c3f8(void)
 * body: 0040c3f8-0040c4d0
 */

void FUN_0040c3f8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  byte *local_c;
  char *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  local_c = (byte *)0x0;
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = FUN_004073fc();
  iVar3 = 1;
  if (0 < iVar1) {
    do {
      FUN_00407468(iVar3,(int *)&local_8);
      iVar2 = FUN_00405430(local_8,(char *)(DelphiData_0040c4df + 9));
      if (iVar2 == 0) {
        DAT_0040ee20 = 1;
        FUN_00407468(iVar3 + 1,(int *)&local_c);
        FUN_004031c8(&DAT_0040ecc4,(undefined4 *)local_c);
        FUN_00407468(iVar3 + 2,(int *)&local_c);
        DAT_0040ee24 = FUN_00405504(local_c);
        iVar3 = iVar3 + 2;
      }
      else {
        iVar2 = FUN_00405430(local_8,(char *)(DelphiData_0040c4df + 0x1d));
        if (iVar2 == 0) {
          DAT_0040ee21 = 1;
        }
        else {
          iVar2 = FUN_00405430(local_8,(char *)(DelphiData_0040c4df + 0x2d));
          if (iVar2 == 0) {
            DAT_0040ee22 = 1;
          }
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar1);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040c4d8;
  pcStack_20 = (code *)0x40c4d0;
  FUN_00403198((int *)&local_c,2);
  return;
}


