
/* ==== FUN_0042e541 @ 0042e541 ==== 
 * signature: undefined __register FUN_0042e541(HDC param_1, undefined * param_2, char param_3)
 * body: 0042e541-0042e543
 */

void FUN_0042e541(HDC param_1,undefined *param_2,char param_3)

{
  int c;
  LPCSTR lpString;
  undefined4 *in_FS_OFFSET;
  tagSIZE *psizl;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int iStack_14;
  tagSIZE tStack_10;
  undefined *puStack_8;
  
  iStack_14 = 0;
  pcStack_24 = (code *)0x42e561;
  puStack_8 = param_2;
  FUN_004037ac((int)param_2);
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  if (param_3 != '\0') {
    pcStack_24 = (code *)&stack0xfffffffc;
    FUN_0042e4ec((int)puStack_8,&iStack_14);
    FUN_00403518((int *)&puStack_8,iStack_14);
  }
  psizl = &tStack_10;
  c = FUN_004035f8((int)puStack_8);
  lpString = FUN_004037bc(puStack_8);
  GetTextExtentPoint32A(param_1,lpString,c,psizl);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0042e5cd;
  pcStack_28 = (code *)0x42e5bd;
  FUN_00403484(&iStack_14);
  pcStack_28 = (code *)0x42e5c5;
  FUN_00403484((int *)&puStack_8);
  return;
}


