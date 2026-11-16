
/* ==== FUN_00445ef0 @ 00445ef0 ==== 
 * signature: undefined __stdcall FUN_00445ef0(void)
 * body: 00445ef0-00445fae
 */

void FUN_00445ef0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = DAT_0080a2f8;
  if ((DAT_0080a2cc & 1) == 0) {
    DAT_0080a2cc = DAT_0080a2cc | 1;
    piVar1 = (int *)*DAT_0080a2f8;
    piVar4 = DAT_0080a2f8;
    while (piVar3 = piVar1, DAT_0080a2f8 = piVar4, piVar3 != piVar5) {
      piVar1 = (int *)*piVar3;
      *(int *)piVar3[1] = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = (int)DAT_0080a32c;
      DAT_0080a2fc = DAT_0080a2fc + -1;
      DAT_0080a32c = piVar3;
      piVar4 = DAT_0080a2f8;
    }
    *piVar4 = (int)DAT_0080a32c;
    DAT_0080a330 = DAT_0080a330 + -1;
    DAT_0080a32c = piVar4;
    puVar2 = DAT_0080a320;
    if (DAT_0080a330 == 0) {
      while (puVar2 != (undefined4 *)0x0) {
        DAT_0080a320 = (undefined4 *)*puVar2;
        FUN_007dd9e0((LPVOID)puVar2[1]);
        FUN_007dd9e0(puVar2);
        puVar2 = DAT_0080a320;
      }
      DAT_0080a32c = (int *)0x0;
      DAT_0080a328 = 0;
      DAT_0080a324 = 0;
      DAT_0080a320 = (undefined4 *)0x0;
    }
  }
  return;
}


