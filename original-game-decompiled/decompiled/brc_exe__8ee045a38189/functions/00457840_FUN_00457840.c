
/* ==== FUN_00457840 @ 00457840 ==== 
 * signature: undefined __thiscall FUN_00457840(void * this, int * param_1)
 * body: 00457840-00457920
 */

void __thiscall FUN_00457840(void *this,int *param_1)

{
  HWND hWnd;
  short sVar1;
  HDC hdc;
  undefined2 *puVar2;
  UINT UVar3;
  int *piVar4;
  
  sVar1 = (**(code **)(*(int *)this + 0xc))();
  if (sVar1 != 0) {
    hWnd = *(HWND *)(*(int *)(*(int *)(DAT_0080a36c + 0x3c) + 0x50) + 0x10);
    hdc = GetDC(hWnd);
    puVar2 = FUN_00457280(param_1);
    if (puVar2 != (undefined2 *)0x0) {
      SelectPalette(hdc,DAT_0080a410,0);
      AnimatePalette(DAT_0080a410,1,0xfe,(PALETTEENTRY *)(puVar2 + 4));
      UnrealizeObject(DAT_0080a410);
      UVar3 = RealizePalette(hdc);
      if (UVar3 != 0xffffffff) {
        FUN_00419730(4,s_D__Projects_Omt_HCFramework_HCWi_00807574,0x15d,&DAT_008098d4,
                     s_log_txt_00801900,(byte *)s_RealizePalette___d_colors_realiz_008075a8);
      }
      FUN_007dd9e0(puVar2);
      (**(code **)(*(int *)this + 0x14))();
      DAT_0081d35c = 0;
      if (*(short *)((int)this + 4) == 0) {
        piVar4 = FUN_0046c780();
        (**(code **)(*piVar4 + 0x38))();
      }
    }
    ReleaseDC(hWnd,hdc);
  }
  return;
}


