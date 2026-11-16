
/* ==== FUN_0040b5c4 @ 0040b5c4 ==== 
 * signature: undefined __register FUN_0040b5c4(int * param_1)
 * body: 0040b5c4-0040b67b
 */

void FUN_0040b5c4(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = 0;
  local_c = 0;
  pcStack_20 = thunk_FUN_00402de0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0040b2a8(DelphiMetadata_0040b68c + 8,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_0040b284((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0040b642;
  }
  FUN_0040b2a8(DelphiMetadata_0040b68c + 0x14,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_0040b284((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0040b642;
  }
  if (DAT_0040d07c == 2) {
    FUN_0040b2a8(DelphiMetadata_0040b6a8 + 8,param_1);
    if (*param_1 != 0) {
      uVar1 = FUN_0040b284((LPCSTR)*param_1);
      if ((char)uVar1 != '\0') goto LAB_0040b642;
    }
  }
  FUN_0040b598(param_1);
LAB_0040b642:
  FUN_00404f0c((undefined *)*param_1,&local_c);
  FUN_0040b4b8(local_c,&local_8);
  FUN_00403210(param_1,local_8);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040b683;
  pcStack_20 = (code *)0x40b67b;
  FUN_0040319c(&local_c,2);
  return;
}


