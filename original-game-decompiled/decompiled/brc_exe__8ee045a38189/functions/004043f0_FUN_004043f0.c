
/* ==== FUN_004043f0 @ 004043f0 ==== 
 * signature: int __stdcall FUN_004043f0(int * param_1)
 * body: 004043f0-0040442a
 */

int FUN_004043f0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  do {
    iVar2 = *param_1;
    uVar1 = (**(code **)(iVar2 + 0x30))(0x43616e76,iVar3);
    iVar2 = (**(code **)(iVar2 + 0x34))(uVar1);
    if (iVar2 == 0) {
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0xb);
  return 0;
}


