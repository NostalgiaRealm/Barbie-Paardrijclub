
/* ==== FUN_52227cc0 @ 52227cc0 ==== 
 * signature: undefined __cdecl FUN_52227cc0(int * param_1, int param_2, int param_3, uint param_4, uint param_5)
 * body: 52227cc0-52227d6f
 */

void __cdecl FUN_52227cc0(int *param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_2 * 0x14 + *param_1);
  if ((undefined4 *)puVar3[1] != (undefined4 *)0x0) {
    *(undefined4 *)puVar3[1] = *puVar3;
  }
  *(undefined4 *)*puVar3 = puVar3[1];
  puVar3[1] = 0;
  piVar1 = param_1 + (int)((param_3 << 4 ^ param_4) << 4 ^ param_5) % 0x101 + 4;
  *puVar3 = 0;
  *(undefined1 *)(puVar3 + 3) = (undefined1)param_3;
  *(char *)((int)puVar3 + 0xd) = (char)param_4;
  *(char *)((int)puVar3 + 0xe) = (char)param_5;
  puVar3[4] = 2;
  puVar3[2] = 1;
  iVar2 = *piVar1;
  puVar3[1] = iVar2;
  if (iVar2 != 0) {
    *(undefined4 **)*piVar1 = puVar3 + 1;
  }
  *piVar1 = (int)puVar3;
  *puVar3 = piVar1;
  if ((code *)param_1[0x108] != (code *)0x0) {
    (*(code *)param_1[0x108])(param_1[0x105],param_2,param_3,param_4,param_5);
  }
  return;
}


