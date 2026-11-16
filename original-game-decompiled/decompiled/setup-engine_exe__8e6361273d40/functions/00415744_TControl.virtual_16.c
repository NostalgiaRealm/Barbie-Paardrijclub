
/* ==== TControl.virtual_16 @ 00415744 ==== 
 * signature: undefined __register TControl.virtual_16(int * param_1, ushort * param_2)
 * body: 00415744-004157ee
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.virtual_16,TGraphicControl.virtual_16,TCustomLabel.virtual_16,TLabel.virtual_16,TPaintBox.virtual_16,TBevel.virtual_16,TNewPathLabel.virtual_16
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TControl.virtual_16,TGraphicControl.virtual_16,TCustomLabel.virtual_16,TLabel.virtual_16,TPaintBox.virtual_16,TBevel.virtual_16,TNewPathLabel.virtual_16
    */

void TControl_virtual_16(int *param_1,ushort *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  if (((((*(byte *)(param_1 + 7) & 0x10) != 0) &&
       (piVar3 = FUN_0041fa44(param_1), piVar3 != (int *)0x0)) && (piVar3[0x4b] != 0)) &&
     (cVar2 = (*(code *)**(undefined4 **)piVar3[0x4b])((undefined4 *)piVar3[0x4b],param_1,param_2),
     cVar2 != '\0')) {
    return;
  }
  iVar1 = *(int *)param_2;
  if ((0x1ff < iVar1) && (iVar1 < 0x20a)) {
    if (((*(byte *)(param_1 + 0xd) & 0x80) == 0) &&
       (((iVar1 == 0x203 || (iVar1 == 0x206)) || (iVar1 == 0x209)))) {
      *(int *)param_2 = *(int *)param_2 + -2;
    }
    iVar1 = *(int *)param_2;
    if (iVar1 == 0x200) {
      FUN_00424f4c(DAT_0047e624,param_1,(int)param_2);
    }
    else {
      if (iVar1 != 0x201) {
        if (iVar1 == 0x202) {
          *(byte *)((int)param_1 + 0x36) = *(byte *)((int)param_1 + 0x36) & 0xfe;
          goto LAB_004157e2;
        }
        if (iVar1 != 0x203) goto LAB_004157e2;
      }
      if ((char)param_1[0xf] == '\x01') {
        FUN_00415530(param_1,'\x01');
        return;
      }
      *(byte *)((int)param_1 + 0x36) = *(byte *)((int)param_1 + 0x36) | 1;
    }
  }
LAB_004157e2:
  TObject_Dispatch(param_1,param_2);
  return;
}


