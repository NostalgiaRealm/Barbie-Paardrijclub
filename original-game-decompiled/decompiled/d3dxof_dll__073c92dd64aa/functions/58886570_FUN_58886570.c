
/* ==== FUN_58886570 @ 58886570 ==== 
 * signature: int __cdecl FUN_58886570(uint param_1, LPCSTR param_2, int param_3, int * param_4)
 * body: 58886570-588865da
 */

int __cdecl FUN_58886570(uint param_1,LPCSTR param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_EBP;
  int iVar3;
  undefined4 *local_4;
  
  iVar3 = 0;
  iVar1 = *param_4;
  while ((iVar1 == 0 && (iVar3 == 0))) {
    iVar3 = FUN_588863a0(param_1,0,&local_4,unaff_EBP);
    if (iVar3 == 0x17) {
      iVar3 = 6;
      *param_4 = 0;
    }
    else if (local_4 != (undefined4 *)0x0) {
      puVar2 = FUN_588865e0(local_4,param_2,param_3);
      *param_4 = (int)puVar2;
    }
    iVar1 = *param_4;
  }
  return iVar3;
}


