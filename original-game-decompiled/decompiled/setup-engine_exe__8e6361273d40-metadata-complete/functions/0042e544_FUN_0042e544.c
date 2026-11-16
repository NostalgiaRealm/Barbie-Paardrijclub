
/* ==== FUN_0042e544 @ 0042e544 ==== 
 * signature: undefined __register FUN_0042e544(HDC param_1, undefined * param_2, char param_3)
 * body: 0042e544-0042e5c5
 */

void FUN_0042e544(HDC param_1,undefined *param_2,char param_3)

{
  int c;
  LPCSTR lpString;
  undefined4 *in_FS_OFFSET;
  tagSIZE *psizl;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  tagSIZE local_10;
  undefined *local_8;
  
  local_14 = 0;
  pcStack_24 = (code *)0x42e561;
  local_8 = param_2;
  FUN_004037ac((int)param_2);
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  if (param_3 != '\0') {
    pcStack_24 = (code *)&stack0xfffffffc;
    FUN_0042e4ec((int)local_8,&local_14);
    FUN_00403518((int *)&local_8,local_14);
  }
  psizl = &local_10;
  c = FUN_004035f8((int)local_8);
  lpString = FUN_004037bc(local_8);
  GetTextExtentPoint32A(param_1,lpString,c,psizl);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0042e5cd;
  pcStack_28 = (code *)0x42e5bd;
  FUN_00403484(&local_14);
  pcStack_28 = (code *)0x42e5c5;
  FUN_00403484((int *)&local_8);
  return;
}


