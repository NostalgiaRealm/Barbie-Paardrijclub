
/* ==== FUN_00448800 @ 00448800 ==== 
 * signature: undefined __fastcall FUN_00448800(int param_1)
 * body: 00448800-004488ae
 */

void __fastcall FUN_00448800(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_c [3];
  
  FUN_00446ea0();
  piVar4 = (int *)DAT_0080a2e8[2];
  piVar2 = DAT_0080a348;
  piVar3 = DAT_0080a2e8;
  if (piVar4 != DAT_0080a2e8) {
    do {
      piVar5 = (int *)piVar4[3];
      if (piVar5 == piVar2) {
        piVar1 = (int *)piVar4[1];
        piVar5 = piVar4;
        if (piVar4 == (int *)piVar1[3]) {
          do {
            piVar5 = piVar1;
            piVar1 = (int *)piVar5[1];
          } while (piVar5 == (int *)piVar1[3]);
        }
        if ((int *)piVar5[3] != piVar1) {
          piVar5 = piVar1;
        }
      }
      else {
        for (piVar1 = (int *)piVar5[2]; piVar1 != piVar2; piVar1 = (int *)piVar1[2]) {
          piVar5 = piVar1;
        }
      }
      piVar1 = (int *)piVar4[5];
      if (*(short *)((int)piVar1 + 0x52) != 0) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(1);
        }
        FUN_00448940(&DAT_0080a2e8,piVar4);
        piVar2 = DAT_0080a348;
        piVar3 = DAT_0080a2e8;
      }
      piVar4 = piVar5;
    } while (piVar5 != piVar3);
  }
  local_c[0] = param_1 + -0xc;
  (**(code **)(*DAT_0080a304 + 4))(0x68,local_c);
  FUN_0045d1d0(param_1);
  return;
}


