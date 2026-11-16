
/* ==== FUN_50031660 @ 50031660 ==== 
 * signature: int __cdecl FUN_50031660(undefined4 * param_1)
 * body: 50031660-500316e6
 */

int __cdecl FUN_50031660(undefined4 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1[0xf] != 0) {
    puVar1 = (undefined1 *)param_1[0x11];
    *puVar1 = 0xb;
    puVar1[1] = 0;
    *(undefined2 *)(puVar1 + 2) = 0;
    param_1[0x11] = param_1[0x11] + 4;
    (**(code **)(*(int *)param_1[2] + 0x14))((int *)param_1[2]);
    param_1[0xf] = 0;
    puVar3 = (undefined4 *)&stack0xffffffcc;
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    iVar2 = (**(code **)(*(int *)param_1[2] + 0x18))((int *)param_1[2],&stack0xffffffcc);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,param_1[2],param_1[1],2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return 0;
}


