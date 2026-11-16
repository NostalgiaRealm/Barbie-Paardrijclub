
/* ==== FUN_00461a2c @ 00461a2c ==== 
 * signature: undefined __register FUN_00461a2c(LPCSTR param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00461a2c-00461acf
 */

void FUN_00461a2c(LPCSTR param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_178;
  code *pcStack_174;
  undefined1 *puStack_170;
  undefined4 local_16c;
  code *pcStack_168;
  undefined1 *puStack_164;
  int local_154;
  undefined4 local_150 [83];
  
  puStack_164 = &stack0xfffffffc;
  local_154 = 0;
  pcStack_168 = thunk_FUN_004030e8;
  local_16c = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_16c;
  puStack_170 = (undefined1 *)0x461a62;
  FUN_00454e08(param_1,0x461b10,&local_154);
  puStack_170 = (undefined1 *)0x461a76;
  FUN_00403518((int *)(*(int *)(param_4 + 8) + -8),local_154);
  pcStack_174 = thunk_FUN_00402ef4;
  uStack_178 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_178;
  puStack_170 = &stack0xfffffffc;
  FUN_00404cb9(local_150,*(char **)(*(int *)(param_4 + 8) + -8));
  DAT_0047e033 = 0x11;
  FUN_004052fc(local_150,1);
  FUN_00402710();
  FUN_00404e24((undefined *)local_150);
  FUN_00402710();
  *in_FS_OFFSET = uStack_178;
  FUN_00461adc();
  return;
}


