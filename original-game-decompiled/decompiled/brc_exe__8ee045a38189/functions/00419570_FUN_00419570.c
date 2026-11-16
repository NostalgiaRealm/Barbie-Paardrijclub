
/* ==== FUN_00419570 @ 00419570 ==== 
 * signature: undefined __fastcall FUN_00419570(int * param_1)
 * body: 00419570-00419607
 */

void __fastcall FUN_00419570(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_1;
  piVar4 = (int *)*piVar1;
  while (piVar4 != piVar1) {
    piVar2 = (int *)*piVar4;
    *(int *)piVar4[1] = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = (int)DAT_00809bcc;
    DAT_00809bcc = piVar4;
    param_1[1] = param_1[1] + -1;
    piVar4 = piVar2;
  }
  puVar3 = (undefined4 *)*param_1;
  *puVar3 = DAT_00809bcc;
  DAT_00809bd0 = DAT_00809bd0 + -1;
  DAT_00809bcc = puVar3;
  puVar3 = DAT_00809bd4;
  if (DAT_00809bd0 == 0) {
    while (puVar3 != (undefined4 *)0x0) {
      DAT_00809bd4 = (undefined4 *)*puVar3;
      FUN_007dd9e0((LPVOID)puVar3[1]);
      FUN_007dd9e0(puVar3);
      puVar3 = DAT_00809bd4;
    }
    DAT_00809bcc = (undefined4 *)0x0;
    DAT_00809bc8 = 0;
    DAT_00809bc4 = 0;
    DAT_00809bd4 = (undefined4 *)0x0;
  }
  return;
}


