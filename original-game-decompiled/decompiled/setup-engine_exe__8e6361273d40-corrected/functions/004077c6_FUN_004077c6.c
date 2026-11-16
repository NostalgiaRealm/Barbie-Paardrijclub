
/* ==== FUN_004077c6 @ 004077c6 ==== 
 * signature: undefined __register FUN_004077c6(undefined * param_1, int * param_2)
 * body: 004077c6-004077c7
 */

void FUN_004077c6(undefined *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00407538(param_1,param_2);
  iVar2 = FUN_004035f8(*param_2);
  if ((2 < iVar2) && (*(char *)(*param_2 + 1) == ':')) {
    bVar1 = FUN_004027fc(*(byte *)*param_2);
    if (0x40 < bVar1) {
      bVar1 = FUN_004027fc(*(byte *)*param_2);
      if (bVar1 < 0x5b) {
        FUN_00407574((byte *)*param_2,&iStack_8);
        FUN_00403518(param_2,iStack_8);
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040784a;
  pcStack_1c = (code *)0x407842;
  FUN_00403484(&iStack_8);
  return;
}


