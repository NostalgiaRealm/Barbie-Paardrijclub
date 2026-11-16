
/* ==== FUN_2bf734ef @ 2bf734ef ==== 
 * signature: undefined __thiscall FUN_2bf734ef(void * this, LPSTR param_1)
 * body: 2bf734ef-2bf73595
 */

void __thiscall FUN_2bf734ef(void *this,LPSTR param_1)

{
  LPVOID pvVar1;
  int iVar2;
  BOOL BVar3;
  SIZE_T dwBytes;
  HGLOBAL hMem;
  PDEVMODEA pDevModeOutput;
  LONG LVar4;
  undefined4 *puVar5;
  HANDLE local_8;
  
  if (*(HGLOBAL *)((int)this + 0x90) != (HGLOBAL)0x0) {
    pvVar1 = GlobalLock(*(HGLOBAL *)((int)this + 0x90));
    iVar2 = lstrcmpA((LPCSTR)((uint)*(ushort *)((int)pvVar1 + 2) + (int)pvVar1),param_1);
    if (iVar2 == 0) {
      BVar3 = OpenPrinterA(param_1,&local_8,(LPPRINTER_DEFAULTSA)0x0);
      if (BVar3 != 0) {
        puVar5 = (undefined4 *)((int)this + 0x8c);
        if ((HGLOBAL)*puVar5 != (HGLOBAL)0x0) {
          GlobalFree((HGLOBAL)*puVar5);
        }
        dwBytes = DocumentPropertiesA((HWND)0x0,local_8,param_1,(PDEVMODEA)0x0,(PDEVMODEA)0x0,0);
        hMem = GlobalAlloc(0x42,dwBytes);
        *puVar5 = hMem;
        pDevModeOutput = GlobalLock(hMem);
        LVar4 = DocumentPropertiesA((HWND)0x0,local_8,param_1,pDevModeOutput,(PDEVMODEA)0x0,2);
        if (LVar4 != 1) {
          GlobalFree((HGLOBAL)*puVar5);
          *puVar5 = 0;
        }
        ClosePrinter(local_8);
      }
    }
  }
  return;
}


