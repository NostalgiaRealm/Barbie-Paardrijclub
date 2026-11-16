
/* ==== FUN_004703c0 @ 004703c0 ==== 
 * signature: undefined __fastcall FUN_004703c0(int param_1)
 * body: 004703c0-00470411
 */

void __fastcall FUN_004703c0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (*(HDC *)(iVar1 + 0x10) != (HDC)0x0) {
    if (*(HPALETTE *)(iVar1 + 0x34) != (HPALETTE)0x0) {
      SelectPalette(*(HDC *)(iVar1 + 0x10),*(HPALETTE *)(iVar1 + 0x34),1);
    }
    SelectObject(*(HDC *)(iVar1 + 0x10),*(HGDIOBJ *)(iVar1 + 0x30));
    DeleteObject(*(HGDIOBJ *)(iVar1 + 0x2c));
    DeleteDC(*(HDC *)(iVar1 + 0x10));
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}


