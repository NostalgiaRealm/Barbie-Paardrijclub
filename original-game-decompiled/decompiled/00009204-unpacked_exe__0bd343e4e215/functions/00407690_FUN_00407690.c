
/* ==== FUN_00407690 @ 00407690 ==== 
 * signature: undefined __register FUN_00407690(int * param_1)
 * body: 00407690-00407747
 */

void FUN_00407690(int *param_1)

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
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_004072f4(DelphiData_00407756 + 10,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_004072d0((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0040770e;
  }
  FUN_004072f4(DelphiData_00407756 + 0x16,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_004072d0((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0040770e;
  }
  if (DAT_0040d07c == 2) {
    FUN_004072f4(DelphiData_00407756 + 0x26,param_1);
    if (*param_1 != 0) {
      uVar1 = FUN_004072d0((LPCSTR)*param_1);
      if ((char)uVar1 != '\0') goto LAB_0040770e;
    }
  }
  FUN_00407638(param_1);
LAB_0040770e:
  FUN_004055a8((undefined *)*param_1,&local_c);
  FUN_00407504(local_c,&local_8);
  FUN_0040320c(param_1,local_8);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040774f;
  pcStack_20 = (code *)0x407747;
  FUN_00403198(&local_c,2);
  return;
}


