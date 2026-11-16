
/* ==== FUN_0040768d @ 0040768d ==== 
 * signature: undefined __register FUN_0040768d(int * param_1)
 * body: 0040768d-0040768f
 */

void FUN_0040768d(int *param_1)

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
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_004072f4(&DAT_00407760,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_004072d0((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0040770e;
  }
  FUN_004072f4(&DAT_0040776c,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_004072d0((LPCSTR)*param_1);
    if ((char)uVar1 != '\0') goto LAB_0040770e;
  }
  if (DAT_0040d07c == 2) {
    FUN_004072f4("USERPROFILE",param_1);
    if (*param_1 != 0) {
      uVar1 = FUN_004072d0((LPCSTR)*param_1);
      if ((char)uVar1 != '\0') goto LAB_0040770e;
    }
  }
  FUN_00407638(param_1);
LAB_0040770e:
  FUN_004055a8((undefined *)*param_1,&iStack_c);
  FUN_00407504(iStack_c,&iStack_8);
  FUN_0040320c(param_1,iStack_8);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040774f;
  pcStack_20 = (code *)0x407747;
  FUN_00403198(&iStack_c,2);
  return;
}


