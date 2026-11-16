
/* ==== FUN_5001ff90 @ 5001ff90 ==== 
 * signature: undefined __cdecl FUN_5001ff90(int * param_1, undefined4 param_2)
 * body: 5001ff90-5002001a
 */

void __cdecl FUN_5001ff90(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 3;
  iVar2 = 1;
  (**(code **)(*param_1 + 0x6c))(param_1,param_2,&stack0x00000010,1,3,1);
  iVar1 = 0;
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
  if (0 < iVar3) {
    do {
      (**(code **)(*param_1 + 0x70))(param_1,param_2,iVar2,3,1,1);
      if (iVar1 - iVar3 != -1) {
        (**(code **)(*param_1 + 0x7c))(param_1,param_2,0,1);
        (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,1);
      }
      iVar2 = iVar2 + 0xc;
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar3);
  }
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,1,1);
  (**(code **)(*param_1 + 0x7c))(param_1,param_2,2,2);
  return;
}


