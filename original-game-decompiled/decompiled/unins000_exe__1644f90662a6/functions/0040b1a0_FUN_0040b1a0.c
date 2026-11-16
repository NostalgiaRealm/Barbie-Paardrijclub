
/* ==== FUN_0040b1a0 @ 0040b1a0 ==== 
 * signature: undefined __register FUN_0040b1a0(HMODULE param_1, LPCSTR param_2, undefined4 param_3, WCHAR param_4, undefined * param_5, undefined4 param_6, undefined4 param_7)
 * body: 0040b1a0-0040b1f9
 */

void FUN_0040b1a0(HMODULE param_1,LPCSTR param_2,undefined4 param_3,WCHAR param_4,undefined *param_5
                 ,undefined4 param_6,undefined4 param_7)

{
  undefined4 *in_FS_OFFSET;
  code *pcVar1;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x40b1b4;
  FUN_004034a0((int)param_5);
  pcStack_18 = thunk_FUN_00402ddc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcVar1 = ImportThunk_00404cb4;
  puStack_14 = &stack0xfffffffc;
  FUN_0040af28(param_1,param_2,param_3,ImportThunk_00404cb4,param_4,param_5,param_6,param_7);
  *in_FS_OFFSET = pcVar1;
  FUN_00403178((int *)&param_5);
  return;
}


