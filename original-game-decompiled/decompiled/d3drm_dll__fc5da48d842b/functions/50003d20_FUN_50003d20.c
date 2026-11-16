
/* ==== FUN_50003d20 @ 50003d20 ==== 
 * signature: undefined4 __stdcall FUN_50003d20(int param_1, uint param_2, undefined4 * param_3, undefined4 * param_4, int * param_5)
 * body: 50003d20-50003e19
 */

undefined4
FUN_50003d20(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_1 == 0) {
    uVar2 = FUN_500134a0(0x8876030d);
  }
  else if (param_2 < *(uint *)(param_1 + 0xc)) {
    piVar3 = (int *)(*(int *)(param_1 + 0x10) + param_2 * 0x40);
    if (param_3 != (undefined4 *)0x0) {
      puVar1 = FUN_500040e0(*piVar3,(undefined1 *)0x0,0,&DAT_5004b300);
      *param_3 = puVar1;
    }
    if (param_4 != (undefined4 *)0x0) {
      puVar1 = FUN_50004180(piVar3[1],(int *)piVar3[2],&DAT_5004b170);
      *param_4 = puVar1;
      puVar1[5] = param_1;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    if (param_5 != (int *)0x0) {
      *param_5 = piVar3[5];
      param_5[1] = piVar3[4];
      param_5[2] = piVar3[6];
      param_5[3] = piVar3[7];
      param_5[4] = piVar3[8];
      param_5[5] = piVar3[9];
      param_5[6] = piVar3[10];
      param_5[7] = piVar3[0xc];
      param_5[8] = piVar3[0xd];
      param_5[9] = piVar3[0xe];
      param_5[10] = piVar3[0xb];
    }
  }
  else {
    uVar2 = FUN_500134a0(0x88760316);
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar2;
}


