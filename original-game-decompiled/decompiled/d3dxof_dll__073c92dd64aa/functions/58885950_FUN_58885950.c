
/* ==== FUN_58885950 @ 58885950 ==== 
 * signature: int __cdecl FUN_58885950(HANDLE param_1, uint param_2)
 * body: 58885950-58885980
 */

int __cdecl FUN_58885950(HANDLE param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_588858f0(param_1,param_2 & 0xffff);
  iVar2 = FUN_588858f0(param_1,(int)param_2 >> 0x10);
  return iVar2 + iVar1;
}


