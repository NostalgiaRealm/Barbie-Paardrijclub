
/* ==== FUN_70055990 @ 70055990 ==== 
 * signature: undefined4 __cdecl FUN_70055990(int param_1, uint param_2, undefined4 param_3, undefined4 param_4)
 * body: 70055990-70055a27
 */

undefined4 __cdecl FUN_70055990(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  SIZE_T SVar4;
  
  SVar4 = *(int *)(param_1 + 0x40) + 0x1c;
  puVar1 = (undefined4 *)FUN_70057b90(SVar4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar1);
  *puVar3 = 0x79616c70;
  puVar3[1] = param_2 & 0xffff | 0x70000;
  switch(param_2) {
  case 0xb:
    puVar3[3] = param_3;
    break;
  case 0xc:
    puVar3[4] = param_4;
    break;
  case 0xd:
  case 0xe:
  case 0x27:
  case 0x28:
    puVar3[3] = param_3;
    puVar3[4] = param_4;
  }
  uVar2 = FUN_700550e0(param_1,puVar1,SVar4,1);
  FUN_70057c00(puVar1);
  return uVar2;
}


