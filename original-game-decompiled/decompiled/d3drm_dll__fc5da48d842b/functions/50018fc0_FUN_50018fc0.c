
/* ==== FUN_50018fc0 @ 50018fc0 ==== 
 * signature: undefined4 __cdecl FUN_50018fc0(int param_1, int * param_2, int * param_3, int * param_4)
 * body: 50018fc0-5001903b
 */

undefined4 __cdecl FUN_50018fc0(int param_1,int *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int local_8;
  int local_4;
  
  uVar3 = 0;
  uVar1 = FUN_5001c0a0(param_1);
  if (uVar1 != 0) {
    do {
      iVar2 = FUN_5001c0e0(param_1,uVar3,&local_8,&local_4,(int *)0x0,(uint *)0x0,(uint *)0x0);
      if (iVar2 != 0) {
        return DAT_50051afc;
      }
      uVar3 = uVar3 + 1;
      *param_2 = *param_2 + local_8;
      *param_3 = *param_3 + local_8;
      *param_4 = *param_4 + local_4;
    } while (uVar3 < uVar1);
  }
  return 0;
}


