
/* ==== FUN_70007d20 @ 70007d20 ==== 
 * signature: uint __stdcall FUN_70007d20(HMODULE param_1, uint param_2, undefined4 * param_3, int param_4)
 * body: 70007d20-70007d92
 */

uint FUN_70007d20(HMODULE param_1,uint param_2,undefined4 *param_3,int param_4)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar1 = FUN_70007cf0(param_1,(LPCSTR)((param_2 >> 4) + 1),&DAT_00000006);
  if (puVar1 == (ushort *)0x0) {
    uVar3 = 0;
  }
  else {
    for (uVar3 = param_2 & 0xf; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar1 = puVar1 + *puVar1 + 1;
    }
    uVar3 = (uint)*puVar1;
    if ((int)(param_4 - 1U) <= (int)(uint)*puVar1) {
      uVar3 = param_4 - 1U;
    }
    puVar1 = puVar1 + 1;
    puVar4 = param_3;
    for (uVar2 = (uVar3 & 0x7fffffff) >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *(undefined4 *)puVar1;
      puVar1 = puVar1 + 2;
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = uVar3 * 2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)puVar4 = (char)*puVar1;
      puVar1 = (ushort *)((int)puVar1 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  *(undefined2 *)((int)param_3 + uVar3 * 2) = 0;
  return uVar3;
}


