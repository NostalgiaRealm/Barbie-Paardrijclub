
/* ==== FUN_00413d94 @ 00413d94 ==== 
 * signature: undefined4 __register FUN_00413d94(int param_1, int * param_2)
 * body: 00413d94-00413dc5
 */

undefined4 FUN_00413d94(int param_1,int *param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  short *psVar2;
  
  iVar1 = 0x14;
  psVar2 = &DAT_0047b2dc;
  do {
    if (param_1 == *psVar2) {
      FUN_004034d4(param_2,*(undefined4 **)(psVar2 + 2));
      return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
    }
    psVar2 = psVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 0;
}


