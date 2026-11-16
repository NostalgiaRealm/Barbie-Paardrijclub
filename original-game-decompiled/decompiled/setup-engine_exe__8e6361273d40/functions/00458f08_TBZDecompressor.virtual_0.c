
/* ==== TBZDecompressor.virtual_0 @ 00458f08 ==== 
 * signature: int __register TBZDecompressor.virtual_0(int param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 00458f08-00458fb2
 * note: Independently verified entry; input bytes unchanged. Evidence: TBZDecompressor.virtual_0
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBZDecompressor.virtual_0 */

int TBZDecompressor_virtual_0
              (int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  LPVOID pvVar1;
  int iVar2;
  int extraout_ECX;
  undefined4 extraout_EDX;
  int *in_FS_OFFSET;
  int iVar3;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  int local_8;
  
  local_8 = param_3;
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TCustomDecompressor_virtual_0(param_1,0,param_3,param_4,param_5);
  pvVar1 = VirtualAlloc((LPVOID)0x0,0x600000,0x2000,1);
  *(LPVOID *)(param_1 + 0x10044) = pvVar1;
  if (pvVar1 == (LPVOID)0x0) {
    FUN_0040927c();
  }
  *(undefined4 *)(param_1 + 0x10048) = *(undefined4 *)(param_1 + 0x10044);
  *(int *)(param_1 + 0x3c) = param_1;
  *(code **)(param_1 + 0x34) = FUN_00458ee8;
  *(code **)(param_1 + 0x38) = FUN_00458f00;
  *(int *)(param_1 + 0x10) = param_1 + 0x41;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar3 = param_1 + 0x10;
  iVar2 = (*DAT_0047ee74)();
  local_8 = 0;
  FUN_00458e64(iVar2,&local_8,0);
  *(undefined1 *)(param_1 + 0xc) = 1;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = iVar3;
  }
  return param_1;
}


