
/* ==== FUN_100044f0 @ 100044f0 ==== 
 * signature: int __stdcall FUN_100044f0(char * param_1)
 * body: 100044f0-10004512
 */

int FUN_100044f0(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100044c0(*param_1);
  iVar2 = FUN_100044c0(param_1[1]);
  return iVar2 + iVar1 * 0x10;
}


