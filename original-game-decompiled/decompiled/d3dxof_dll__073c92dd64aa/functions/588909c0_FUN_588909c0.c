
/* ==== FUN_588909c0 @ 588909c0 ==== 
 * signature: int * __cdecl FUN_588909c0(int param_1, int param_2)
 * body: 588909c0-58890a6a
 */

int * __cdecl FUN_588909c0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint dwBytes;
  int *piVar3;
  int *piVar4;
  
  dwBytes = param_2 * param_1;
  if (dwBytes < 0xffffffe1) {
    if (dwBytes == 0) {
      dwBytes = 0x10;
    }
    else {
      dwBytes = dwBytes + 0xf & 0xfffffff0;
    }
  }
  do {
    piVar3 = (int *)0x0;
    if (dwBytes < 0xffffffe1) {
      if (DAT_5889a9bc < dwBytes) {
LAB_58890a34:
        if (piVar3 != (int *)0x0) {
          return piVar3;
        }
      }
      else {
        FUN_5888de40(9);
        piVar3 = FUN_58890dd0(dwBytes >> 4);
        FUN_5888dec0(9);
        if (piVar3 != (int *)0x0) {
          piVar4 = piVar3;
          for (uVar2 = dwBytes >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          for (uVar2 = dwBytes & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)piVar4 = 0;
            piVar4 = (int *)((int)piVar4 + 1);
          }
          goto LAB_58890a34;
        }
      }
      piVar3 = HeapAlloc(DAT_5889f8f4,8,dwBytes);
    }
    if ((piVar3 != (int *)0x0) || (DAT_5889c40c == 0)) {
      return piVar3;
    }
    iVar1 = FUN_58893770(dwBytes);
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  } while( true );
}


