
/* ==== FUN_5888afc0 @ 5888afc0 ==== 
 * signature: undefined __cdecl FUN_5888afc0(int param_1)
 * body: 5888afc0-5888afeb
 */

void __cdecl FUN_5888afc0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x3c);
  while (puVar2 != (undefined4 *)0x0) {
    DeleteFileA((LPCSTR)*puVar2);
    puVar1 = (undefined4 *)puVar2[2];
    FUN_58885ab0((int)puVar2);
    puVar2 = puVar1;
  }
  return;
}


