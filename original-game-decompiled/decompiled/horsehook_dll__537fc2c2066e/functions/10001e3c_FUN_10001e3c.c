
/* ==== FUN_10001e3c @ 10001e3c ==== 
 * signature: int * __cdecl FUN_10001e3c(int param_1, int param_2)
 * body: 10001e3c-10001ec8
 */

int * __cdecl FUN_10001e3c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint *_Size;
  uint *puVar3;
  
  _Size = (uint *)(param_1 * param_2);
  puVar3 = _Size;
  if (_Size < (uint *)0xffffffe1) {
    if (_Size == (uint *)0x0) {
      puVar3 = (uint *)0x1;
    }
    puVar3 = (uint *)((int)puVar3 + 0xfU & 0xfffffff0);
  }
  do {
    if (puVar3 < (uint *)0xffffffe1) {
      if (_Size < DAT_10005340 || (int)_Size - (int)DAT_10005340 == 0) {
        FUN_10001dc6(9);
        piVar1 = FUN_10002bc9(_Size);
        FUN_10001e27(9);
        if (piVar1 != (int *)0x0) {
          _memset(piVar1,0,(size_t)_Size);
          return piVar1;
        }
      }
      piVar1 = HeapAlloc(DAT_100057a8,8,(SIZE_T)puVar3);
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
    }
    if (DAT_10005544 == 0) {
      return (int *)0x0;
    }
    iVar2 = FUN_10003268(puVar3);
  } while (iVar2 != 0);
  return (int *)0x0;
}


