
/* ==== FUN_0040b130 @ 0040b130 ==== 
 * signature: undefined __register FUN_0040b130(HMODULE param_1, LPCSTR param_2, undefined4 param_3, WCHAR param_4, undefined * param_5, undefined4 param_6, undefined4 param_7)
 * body: 0040b130-0040b18c
 */

void FUN_0040b130(HMODULE param_1,LPCSTR param_2,undefined4 param_3,WCHAR param_4,undefined *param_5
                 ,undefined4 param_6,undefined4 param_7)

{
  undefined4 *in_FS_OFFSET;
  code *pcVar1;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x40b145;
  FUN_004034a0((int)param_5);
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcVar1 = ImportThunk_00404c94;
  puStack_18 = &stack0xfffffffc;
  FUN_0040af28(param_1,param_2,param_3,ImportThunk_00404c94,param_4,param_5,param_6,param_7);
  *in_FS_OFFSET = pcVar1;
  FUN_00403178((int *)&param_5);
  return;
}


