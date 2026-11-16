
/* ==== FUN_beafc290 @ beafc290 ==== 
 * signature: undefined4 __cdecl FUN_beafc290(undefined4 * param_1, int param_2)
 * body: beafc290-beafc2ee
 */

undefined4 __cdecl FUN_beafc290(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = 0;
  if (param_2 != 0) {
    return 0x80040110;
  }
  puVar3 = (undefined4 *)FUN_beb08f20(0x40);
  if (puVar3 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  FUN_beb08480((int)puVar3);
  iVar2 = DAT_beb0d000;
  puVar3[3] = 1;
  uVar1 = *(undefined4 *)(iVar2 + 0x1c);
  *param_1 = puVar3;
  *puVar3 = uVar1;
  puVar3[0xb] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  return 0;
}


