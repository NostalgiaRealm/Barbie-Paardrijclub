
/* ==== FUN_0040bc7c @ 0040bc7c ==== 
 * signature: undefined __register FUN_0040bc7c(int param_1)
 * body: 0040bc7c-0040bccf
 */

void FUN_0040bc7c(int param_1)

{
  LPCSTR lpText;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpCaption;
  UINT uType;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00402ddc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uType = 0x10;
  lpCaption = DAT_0040ea7c;
  FUN_00407da0(param_1,(int *)&local_8);
  lpText = FUN_004034b0(local_8);
  ImportThunk_00404d54(DAT_0040ecb4,lpText,lpCaption,uType);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040bcd7;
  pcStack_1c = (code *)0x40bccf;
  FUN_00403178((int *)&local_8);
  return;
}


