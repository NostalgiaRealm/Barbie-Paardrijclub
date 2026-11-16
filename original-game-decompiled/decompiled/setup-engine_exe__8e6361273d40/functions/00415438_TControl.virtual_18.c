
/* ==== TControl.virtual_18 @ 00415438 ==== 
 * signature: undefined __register TControl.virtual_18(int * param_1)
 * body: 00415438-00415510;00415518-0041552c
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.virtual_18,TGraphicControl.virtual_18,TCustomLabel.virtual_18,TLabel.virtual_18,TPaintBox.virtual_18,TBevel.virtual_18,TNewPathLabel.virtual_18
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TControl.virtual_18,TGraphicControl.virtual_18,TCustomLabel.virtual_18,TLabel.virtual_18,TPaintBox.virtual_18,TBevel.virtual_18,TNewPathLabel.virtual_18
    */

void TControl_virtual_18(int *param_1)

{
  bool bVar1;
  HWND pHVar2;
  HDC hdc;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  
  if (((*(char *)((int)param_1 + 0x37) != '\0') ||
      (((*(byte *)(param_1 + 7) & 0x10) != 0 && ((*(byte *)((int)param_1 + 0x35) & 4) == 0)))) &&
     (param_1[8] != 0)) {
    bVar1 = FUN_0041884c(param_1[8]);
    if (bVar1) {
      if ((*(byte *)(param_1 + 0xd) & 0x40) != 0) {
        pHVar2 = (HWND)FUN_004186b4((int *)param_1[8]);
        hdc = GetDC(pHVar2);
        uVar3 = *in_FS_OFFSET;
        *in_FS_OFFSET = &stack0xffffffe4;
        IntersectClipRect(hdc,param_1[9],param_1[10],param_1[9] + param_1[0xb],
                          param_1[10] + param_1[0xc]);
        FUN_00417254(param_1[8],hdc,(int)param_1);
        *in_FS_OFFSET = uVar3;
        pHVar2 = (HWND)FUN_004186b4((int *)param_1[8]);
        ReleaseDC(pHVar2,hdc);
        return;
      }
      (**(code **)(*param_1 + 0x44))();
      (**(code **)(*param_1 + 0x50))();
    }
  }
  return;
}


