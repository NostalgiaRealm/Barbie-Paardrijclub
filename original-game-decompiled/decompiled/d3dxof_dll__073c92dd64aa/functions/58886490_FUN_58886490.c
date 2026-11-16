
/* ==== FUN_58886490 @ 58886490 ==== 
 * signature: int __stdcall FUN_58886490(uint param_1, LPCSTR param_2, int * param_3)
 * body: 58886490-588864f7
 */

int FUN_58886490(uint param_1,LPCSTR param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  *param_3 = 0;
  iVar1 = FUN_58885160(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_58884fe0();
    return iVar1;
  }
  iVar2 = FUN_588866c0(param_1);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0;
    iVar2 = FUN_58886570(param_1,param_2,0,param_3);
    FUN_58886780(param_1);
  }
  return iVar2;
}


