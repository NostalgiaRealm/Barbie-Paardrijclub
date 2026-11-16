
/* ==== FUN_0042da09 @ 0042da09 ==== 
 * signature: undefined __register FUN_0042da09(int * param_1)
 * body: 0042da09-0042da0b
 */

void FUN_0042da09(int *param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_c;
  int iStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  iStack_c = 0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0042d338(DelphiMetadata_0042dad4 + 8,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_0042cf00((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0042da8a;
  }
  FUN_0042d338(DelphiMetadata_0042dad4 + 0x14,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_0042cf00((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0042da8a;
  }
  if (DAT_0047b0dc == 2) {
    FUN_0042d338(DelphiMetadata_0042daf0 + 8,param_1);
    if (*param_1 != 0) {
      uVar1 = FUN_0042cf00((LPCSTR)*param_1);
      if ((char)uVar1 != '\0') goto LAB_0042da8a;
    }
  }
  FUN_0042d9b4(param_1);
LAB_0042da8a:
  FUN_00407538((undefined *)*param_1,&iStack_c);
  FUN_0042d548(iStack_c,&iStack_8);
  FUN_00403518(param_1,iStack_8);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0042dacb;
  pcStack_20 = (code *)0x42dac3;
  FUN_004034a4(&iStack_c,2);
  return;
}


