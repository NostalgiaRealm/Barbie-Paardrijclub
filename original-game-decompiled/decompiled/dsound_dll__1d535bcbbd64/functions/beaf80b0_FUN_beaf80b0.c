
/* ==== FUN_beaf80b0 @ beaf80b0 ==== 
 * signature: int __cdecl FUN_beaf80b0(undefined4 * param_1, int param_2)
 * body: beaf80b0-beaf8125
 */

int __cdecl FUN_beaf80b0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = 0;
  puVar3 = (undefined4 *)FUN_beb08f20(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  uVar1 = *(undefined4 *)(DAT_beb0d000 + 0x2c);
  iVar2 = *(int *)(param_2 + 4);
  puVar3[2] = param_2;
  iVar4 = -0x7fffbffe;
  *puVar3 = uVar1;
  if (*(int *)(iVar2 + 0x3c) != 0) {
    iVar4 = FUN_beb062d0();
  }
  if (-1 < iVar4) {
    *param_1 = puVar3;
    return iVar4;
  }
  FUN_beb08f40(puVar3);
  return iVar4;
}


