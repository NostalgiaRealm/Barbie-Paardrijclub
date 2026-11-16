
/* ==== FUN_50031530 @ 50031530 ==== 
 * signature: undefined __cdecl FUN_50031530(undefined4 * param_1, uint param_2, undefined4 * param_3)
 * body: 50031530-50031627
 */

void __cdecl FUN_50031530(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  while( true ) {
    if (param_1[0xf] == 0) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      local_14 = 0x14;
      do {
        iVar4 = (**(code **)(*(int *)param_1[2] + 0x10))((int *)param_1[2],&local_14);
      } while (iVar4 == -0x7789fde4);
      param_1[0x13] = 0;
      param_1[0x10] = local_4;
      param_1[0x11] = local_4;
      param_1[0xf] = 1;
      param_1[0x12] = local_4 + 0x1fc;
    }
    iVar4 = 8;
    if (((byte *)param_1[0x13] == (byte *)0x0) || (*(byte *)param_1[0x13] != param_2)) {
      iVar4 = 0xc;
    }
    if ((uint)(param_1[0x11] + iVar4) <= (uint)param_1[0x12]) break;
    FUN_50031660(param_1);
  }
  if (((byte *)param_1[0x13] == (byte *)0x0) || (*(byte *)param_1[0x13] != param_2)) {
    puVar1 = (undefined1 *)param_1[0x11];
    *puVar1 = (char)param_2;
    puVar1[1] = 8;
    *(undefined2 *)(puVar1 + 2) = 0;
    param_1[0x13] = puVar1;
    param_1[0x11] = param_1[0x11] + 4;
  }
  *(short *)(param_1[0x13] + 2) = *(short *)(param_1[0x13] + 2) + 1;
  puVar2 = (undefined4 *)param_1[0x11];
  uVar3 = param_3[1];
  *puVar2 = *param_3;
  puVar2[1] = uVar3;
  param_1[0x11] = param_1[0x11] + 8;
  return;
}


