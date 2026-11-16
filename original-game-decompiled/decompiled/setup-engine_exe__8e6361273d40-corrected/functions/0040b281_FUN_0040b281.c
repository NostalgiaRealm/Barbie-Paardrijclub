
/* ==== FUN_0040b281 @ 0040b281 ==== 
 * signature: undefined __register FUN_0040b281(undefined4 * param_1, char * param_2)
 * body: 0040b281-0040b283
 */

void FUN_0040b281(undefined4 *param_1,char *param_2)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  byte abStack_114 [256];
  char *pcStack_14;
  int iStack_10;
  int iStack_c;
  char *pcStack_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  pcStack_14 = (char *)0x0;
  pcStack_128 = thunk_FUN_004030e8;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  pcStack_8 = param_2;
  for (iStack_10 = TObject_ClassType(param_1); iStack_10 != 0x40aa5c;
      iStack_10 = TObject_ClassParent(iStack_10)) {
    psVar1 = (short *)FUN_0040b188(iStack_10);
    if ((psVar1 != (short *)0x0) && (iVar3 = (int)*psVar1, -1 < iVar3 + -1)) {
      iStack_c = 0;
      do {
        TObject_ClassName(*(int *)(psVar1 + iStack_c * 2 + 1),abStack_114);
        FUN_004035a4((int *)&pcStack_14,abStack_114);
        iVar2 = FUN_00406e10(pcStack_14,pcStack_8);
        if (iVar2 == 0) goto LAB_0040b324;
        iStack_c = iStack_c + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  FUN_0040b264((int)pcStack_8);
LAB_0040b324:
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_0040b341;
  pcStack_128 = (code *)0x40b339;
  FUN_00403484((int *)&pcStack_14);
  return;
}


