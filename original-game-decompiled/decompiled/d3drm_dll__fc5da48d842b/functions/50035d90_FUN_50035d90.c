
/* ==== FUN_50035d90 @ 50035d90 ==== 
 * signature: undefined __cdecl FUN_50035d90(int param_1, int param_2)
 * body: 50035d90-50035e24
 */

void __cdecl FUN_50035d90(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_retaddr;
  undefined4 local_40 [15];
  int ***pppiStack_4;
  
  piVar1 = *(int **)(param_2 + 0x1f8);
  piVar2 = *(int **)(param_1 + 4);
  uVar3 = FUN_500350f0(piVar2);
  FUN_50028420(local_40,param_1 + 8);
  (**(code **)(*piVar1 + 0x68))(piVar1,1,local_40);
  iVar4 = FUN_50035110(piVar2,pppiStack_4);
  if (iVar4 == 0) {
    (**(code **)(*piVar1 + 0x34))(piVar1,*(undefined4 *)(unaff_retaddr + 0x1aa));
    (**(code **)(*piVar1 + 0x74))
              (piVar1,4,(((byte)uVar3 & 0x38) != 8) + '\x01',param_1 + 0x4c,
               *(undefined4 *)(param_1 + 0x40c),1);
  }
  return;
}


