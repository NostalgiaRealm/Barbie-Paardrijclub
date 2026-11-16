
/* ==== FUN_004639a0 @ 004639a0 ==== 
 * signature: LPVOID __thiscall FUN_004639a0(void * this, byte param_1)
 * body: 004639a0-00463a78
 */

LPVOID __thiscall FUN_004639a0(void *this,byte param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*piVar1;
    piVar5 = (int *)*piVar2;
    while (piVar5 != piVar2) {
      piVar3 = (int *)*piVar5;
      *(int *)piVar5[1] = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = (int)DAT_0080a448;
      DAT_0080a448 = piVar5;
      piVar1[1] = piVar1[1] + -1;
      piVar5 = piVar3;
    }
    piVar2 = (int *)*piVar1;
    *piVar2 = (int)DAT_0080a448;
    DAT_0080a44c = DAT_0080a44c + -1;
    DAT_0080a448 = piVar2;
    puVar4 = DAT_0080a43c;
    if (DAT_0080a44c == 0) {
      while (puVar4 != (undefined4 *)0x0) {
        DAT_0080a43c = (undefined4 *)*puVar4;
        FUN_007dd9e0((LPVOID)puVar4[1]);
        FUN_007dd9e0(puVar4);
        puVar4 = DAT_0080a43c;
      }
      DAT_0080a448 = (int *)0x0;
      DAT_0080a444 = 0;
      DAT_0080a440 = 0;
      DAT_0080a43c = (undefined4 *)0x0;
    }
    FUN_007dd9e0(piVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_007dd9e0(this);
  }
  return this;
}


