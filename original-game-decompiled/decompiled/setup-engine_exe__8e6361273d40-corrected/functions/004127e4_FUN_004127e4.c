
/* ==== FUN_004127e4 @ 004127e4 ==== 
 * signature: bool __register FUN_004127e4(int param_1)
 * body: 004127e4-00412869
 */

bool FUN_004127e4(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined1 *extraout_ECX;
  undefined4 extraout_EDX;
  bool bVar3;
  
  bVar3 = false;
  if (*(int *)(param_1 + 0x24) != 0) {
    GetKeyState(0x10);
    GetKeyState(0x11);
    do {
      cVar1 = '\0';
      piVar2 = (int *)FUN_004126bc(param_1);
      if (piVar2 != (int *)0x0) {
        cVar1 = FUN_00412758(piVar2,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
      }
    } while (cVar1 == '\x02');
    bVar3 = piVar2 != (int *)0x0;
  }
  return bVar3;
}


