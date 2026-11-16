
/* ==== FUN_0042da0c @ 0042da0c ==== 
 * signature: undefined __register FUN_0042da0c(int * param_1)
 * body: 0042da0c-0042dac3
 */

void FUN_0042da0c(int *param_1)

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
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0042d338(DelphiKnownData_0042dad2 + 10,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_0042cf00((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0042da8a;
  }
  FUN_0042d338(DelphiKnownData_0042dad2 + 0x16,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_0042cf00((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0042da8a;
  }
  if (DAT_0047b0dc == 2) {
    FUN_0042d338(DelphiKnownData_0042dad2 + 0x26,param_1);
    if (*param_1 != 0) {
      uVar1 = FUN_0042cf00((LPCSTR)*param_1);
      if ((char)uVar1 != '\0') goto LAB_0042da8a;
    }
  }
  FUN_0042d9b4(param_1);
LAB_0042da8a:
  FUN_00407538((undefined *)*param_1,&local_c);
  FUN_0042d548(local_c,&local_8);
  FUN_00403518(param_1,local_8);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0042dacb;
  pcStack_20 = (code *)0x42dac3;
  FUN_004034a4(&local_c,2);
  return;
}


