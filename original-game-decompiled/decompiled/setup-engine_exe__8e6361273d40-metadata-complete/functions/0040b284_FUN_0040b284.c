
/* ==== FUN_0040b284 @ 0040b284 ==== 
 * signature: undefined __register FUN_0040b284(undefined4 * param_1, char * param_2)
 * body: 0040b284-0040b339
 */

void FUN_0040b284(undefined4 *param_1,char *param_2)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  byte local_114 [256];
  char *local_14;
  int local_10;
  int local_c;
  char *local_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  local_14 = (char *)0x0;
  pcStack_128 = thunk_FUN_004030e8;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  local_8 = param_2;
  for (local_10 = TObject_ClassType(param_1); local_10 != 0x40aa5c;
      local_10 = TObject_ClassParent(local_10)) {
    psVar1 = (short *)FUN_0040b188(local_10);
    if ((psVar1 != (short *)0x0) && (iVar3 = (int)*psVar1, -1 < iVar3 + -1)) {
      local_c = 0;
      do {
        TObject_ClassName(*(int *)(psVar1 + local_c * 2 + 1),local_114);
        FUN_004035a4((int *)&local_14,local_114);
        iVar2 = FUN_00406e10(local_14,local_8);
        if (iVar2 == 0) goto LAB_0040b324;
        local_c = local_c + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  FUN_0040b264((int)local_8);
LAB_0040b324:
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_0040b341;
  pcStack_128 = (code *)0x40b339;
  FUN_00403484((int *)&local_14);
  return;
}


