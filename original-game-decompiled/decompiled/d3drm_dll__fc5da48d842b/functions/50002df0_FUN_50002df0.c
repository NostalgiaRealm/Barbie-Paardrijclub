
/* ==== FUN_50002df0 @ 50002df0 ==== 
 * signature: undefined __cdecl FUN_50002df0(undefined4 param_1, undefined4 * param_2)
 * body: 50002df0-50002e64
 */

void __cdecl FUN_50002df0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = FUN_50003e80(param_2,"");
  puVar3 = (undefined4 *)param_2[4];
  while (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar3[2];
    (*(code *)*puVar3)(puVar5,puVar3[1]);
    FUN_50010ea0((int)puVar3);
    puVar3 = puVar1;
  }
  iVar4 = param_2[5];
  while (iVar4 != 0) {
    iVar2 = *(int *)(iVar4 + 8);
    FUN_50010ea0(iVar4);
    iVar4 = iVar2;
  }
  puVar3 = (undefined4 *)param_2[2];
  while (puVar3 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)puVar3[3];
    *puVar3 = 0;
    FUN_50010ea0((int)puVar3);
    puVar3 = puVar5;
  }
  FUN_50010ea0((int)param_2);
  return;
}


