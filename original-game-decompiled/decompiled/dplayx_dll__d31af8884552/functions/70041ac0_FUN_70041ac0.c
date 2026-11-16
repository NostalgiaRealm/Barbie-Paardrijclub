
/* ==== FUN_70041ac0 @ 70041ac0 ==== 
 * signature: undefined4 __cdecl FUN_70041ac0(int param_1, undefined4 param_2, int param_3, DWORD param_4)
 * body: 70041ac0-70041b48
 */

undefined4 __cdecl FUN_70041ac0(int param_1,uint param_2,int param_3,DWORD param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  SIZE_T SVar3;
  undefined4 *puVar4;
  
  SVar3 = *(int *)(param_1 + 0x40) + 0x10;
  puVar1 = (undefined4 *)FUN_70057b90(SVar3);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)puVar1);
  *puVar4 = 0x79616c70;
  if (param_3 == 0) {
    puVar4[1] = 0x70016;
    param_4 = GetTickCount();
  }
  else {
    puVar4[1] = 0x70017;
  }
  puVar4[3] = param_4;
  puVar4[2] = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
  uVar2 = FUN_70054fb0(param_1,*(int *)(param_1 + 0x1c),param_2,puVar1,SVar3,0);
  FUN_70057c00(puVar1);
  return uVar2;
}


