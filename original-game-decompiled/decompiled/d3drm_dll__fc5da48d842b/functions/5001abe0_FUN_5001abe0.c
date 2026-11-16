
/* ==== FUN_5001abe0 @ 5001abe0 ==== 
 * signature: undefined4 __cdecl FUN_5001abe0(int param_1, int param_2, int param_3, int param_4, int * param_5)
 * body: 5001abe0-5001ac27
 */

undefined4 __cdecl FUN_5001abe0(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_5;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_5001ac30(param_1,param_2,param_3,param_4,(int)param_5,iVar1);
    if (uVar2 != 0) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return DAT_50051afc;
}


