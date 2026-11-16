
/* ==== FUN_0042cc80 @ 0042cc80 ==== 
 * signature: undefined __register FUN_0042cc80(LPCSTR param_1, LPCSTR param_2, uint param_3, ushort param_4)
 * body: 0042cc80-0042cd03
 */

void FUN_0042cc80(LPCSTR param_1,LPCSTR param_2,uint param_3,ushort param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *in_FS_OFFSET;
  uint uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_20;
  if ((param_2 == (LPCSTR)0x0) || (puVar1 = &stack0xfffffffc, *param_2 == '\0')) {
    param_2 = (LPCSTR)(&DAT_0047e67c)[param_3 & 0x7f];
    puVar1 = &stack0xfffffffc;
    if (param_2 == (LPCSTR)0x0) {
      FUN_00407170((uint)*(ushort *)(&DAT_0047b744 + (param_3 & 0x7f) * 2),(int *)&local_8);
      param_2 = FUN_004037bc(local_8);
      puVar1 = puStack_18;
    }
  }
  puStack_18 = puVar1;
  uVar2 = (uint)(*(ushort *)(&DAT_0047b734 + (param_3 & 0xff) * 4) | param_4);
  FUN_00424b0c(DAT_0047e624,param_1,param_2,
               *(ushort *)(&DAT_0047b734 + (param_3 & 0xff) * 4) | param_4);
  *in_FS_OFFSET = uVar2;
  pcStack_1c = FUN_0042cd0b;
  uStack_20 = 0x42cd03;
  FUN_00403484((int *)&local_8);
  return;
}


