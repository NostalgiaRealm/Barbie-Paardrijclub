
/* ==== FUN_0040bfed @ 0040bfed ==== 
 * signature: undefined __register FUN_0040bfed(int param_1)
 * body: 0040bfed-0040bfef
 */

void FUN_0040bfed(int param_1)

{
  LPCSTR lpText;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpCaption;
  UINT uType;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00402de0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uType = 0x10;
  lpCaption = DAT_0040fa7c;
  FUN_0040b950(param_1,(int *)&puStack_8);
  lpText = FUN_0040341c(puStack_8);
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040c047;
  pcStack_1c = (code *)0x40c03f;
  FUN_0040317c((int *)&puStack_8);
  return;
}


