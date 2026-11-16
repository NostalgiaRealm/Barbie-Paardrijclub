
/* ==== FUN_0042360a @ 0042360a ==== 
 * signature: undefined __register FUN_0042360a(int param_1)
 * body: 0042360a-0042360b
 */

void FUN_0042360a(int param_1)

{
  HCURSOR pHVar1;
  int iVar2;
  undefined4 *puVar3;
  HINSTANCE hInstance;
  
  pHVar1 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
  *(HCURSOR *)(param_1 + 0x38) = pHVar1;
  iVar2 = -0x14;
  puVar3 = &DAT_0047b5e4;
  do {
    if ((iVar2 < -0x11) || (hInstance = DAT_0047e014, -0xc < iVar2)) {
      hInstance = (HINSTANCE)0x0;
    }
    pHVar1 = LoadCursorA(hInstance,(LPCSTR)*puVar3);
    FUN_00423700(param_1,iVar2,pHVar1);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 != -1);
  return;
}


