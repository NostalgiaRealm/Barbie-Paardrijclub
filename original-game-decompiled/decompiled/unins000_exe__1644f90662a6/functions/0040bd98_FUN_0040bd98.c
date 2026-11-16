
/* ==== FUN_0040bd98 @ 0040bd98 ==== 
 * signature: undefined __register FUN_0040bd98(byte param_1, undefined4 param_2, undefined * param_3, UINT param_4)
 * body: 0040bd98-0040bdf3
 */

void FUN_0040bd98(byte param_1,undefined4 param_2,undefined *param_3,UINT param_4)

{
  LPCSTR lpCaption;
  LPCSTR lpText;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  lpCaption = FUN_004034b0(param_3);
  FUN_00407fa8(param_1,param_2,(int *)&local_8);
  lpText = FUN_004034b0(local_8);
  ImportThunk_00404d54((HWND)0x0,lpText,lpCaption,param_4);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040bdfb;
  pcStack_1c = (code *)0x40bdf3;
  FUN_00403178((int *)&local_8);
  return;
}


