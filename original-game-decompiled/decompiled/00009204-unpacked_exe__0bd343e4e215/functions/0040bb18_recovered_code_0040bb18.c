
/* ==== recovered_code_0040bb18 @ 0040bb18 ==== 
 * signature: undefined __register recovered_code_0040bb18(int param_1, int param_2, byte param_3, undefined4 param_4, undefined * param_5)
 * body: 0040bb18-0040bbc7
 * note: Analyst-recovered code range 0040bb18-0040bbd7; original bytes unchanged. Evidence: Direct CALL0040bd5d targets0040bb18 PUSH EBP prologue after two exact resource-name strings; old entry0040baea decoded those strings as instructions.
 */

/* Analyst-recovered code range 0040bb18-0040bbd7; original bytes unchanged. Evidence: Direct
   CALL0040bd5d targets0040bb18 PUSH EBP prologue after two exact resource-name strings; old
   entry0040baea decoded those strings as instructions. */

void recovered_code_0040bb18
               (int param_1,int param_2,byte param_3,undefined4 param_4,undefined *param_5)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_c;
  int local_8;
  
  puStack_1c = (undefined1 *)0x40bb34;
  FUN_00403708((int)&local_c,0x40b4e8);
  pcStack_20 = thunk_FUN_00402ddc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  DAT_0040ecbc = 0xffffffff;
  DAT_0040ecb8 = 0;
  DAT_0040ecb9 = 0;
  puStack_1c = &stack0xfffffffc;
  ImportThunk_00406f3c();
  FUN_0040320c(&local_c,param_1);
  FUN_0040320c(&local_8,param_2);
  DAT_0040ecb4 = (HWND)FUN_0040b130(DAT_0040e014,(&PTR_DelphiData_0040baec_0040d240)[param_3],0,
                                    (WCHAR)param_4,param_5,&local_c,FUN_0040b5c8);
  ImportThunk_00404ddc(DAT_0040ecb4,5);
  *in_FS_OFFSET = param_4;
  FUN_004037c0((int)&local_c,0x40b4e8);
  return;
}


