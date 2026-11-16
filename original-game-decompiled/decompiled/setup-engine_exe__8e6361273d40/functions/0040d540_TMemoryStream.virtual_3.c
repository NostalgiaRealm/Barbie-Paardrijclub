
/* ==== TMemoryStream.virtual_3 @ 0040d540 ==== 
 * signature: LPCVOID __register TMemoryStream.virtual_3(int param_1, SIZE_T * param_2)
 * body: 0040d540-0040d5bd
 * note: Independently verified entry; input bytes unchanged. Evidence: TMemoryStream.virtual_3
 */

/* Independently verified entry; input bytes unchanged. Evidence: TMemoryStream.virtual_3 */

LPCVOID TMemoryStream_virtual_3(int param_1,SIZE_T *param_2)

{
  undefined4 uVar1;
  LPCVOID pvVar2;
  LPCVOID extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if (0 < (int)*param_2) {
    *param_2 = *param_2 + 0x1fff & 0xffffe000;
  }
  pvVar2 = *(LPCVOID *)(param_1 + 4);
  if (*param_2 != *(SIZE_T *)(param_1 + 0x10)) {
    if (*param_2 == 0) {
      FUN_0040662c(pvVar2);
      pvVar2 = (LPCVOID)0x0;
    }
    else {
      if (*(SIZE_T *)(param_1 + 0x10) == 0) {
        pvVar2 = (LPCVOID)FUN_00406600((uint)DAT_0047b000,*param_2);
        uVar1 = extraout_EDX;
      }
      else {
        pvVar2 = (LPCVOID)FUN_00406610(pvVar2,*param_2,(uint)DAT_0047b000);
        uVar1 = extraout_EDX_00;
      }
      if (pvVar2 == (LPCVOID)0x0) {
        uVar1 = FUN_00409338(0x40a6c0,CONCAT31((int3)((uint)uVar1 >> 8),1),0xf005);
        FUN_004031a0(uVar1);
        pvVar2 = extraout_ECX;
      }
    }
  }
  return pvVar2;
}


