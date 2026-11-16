
/* ==== FUN_0040b440 @ 0040b440 ==== 
 * signature: undefined __register FUN_0040b440(undefined4 param_1, int param_2, undefined1 * param_3, undefined4 param_4, undefined * param_5)
 * body: 0040b440-0040b4c0
 */

void FUN_0040b440(undefined4 param_1,int param_2,undefined1 *param_3,undefined4 param_4,
                 undefined *param_5)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_c;
  undefined1 local_8;
  undefined1 local_7;
  
  puStack_1c = (undefined1 *)0x40b45c;
  FUN_00403708((int)&local_c,0x40b20c);
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  FUN_0040320c(&local_c,param_2);
  local_8 = 0;
  local_7 = 0;
  FUN_0040b1a0(DAT_0040e014,(LPCSTR)(DelphiData_0040b4d3 + 1),param_1,(WCHAR)param_4,param_5,
               &local_c,FUN_0040b254);
  *param_3 = local_7;
  *in_FS_OFFSET = param_4;
  FUN_004037c0((int)&local_c,0x40b20c);
  return;
}


