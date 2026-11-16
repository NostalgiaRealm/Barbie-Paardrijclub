
/* ==== FUN_20020db0 @ 20020db0 ==== 
 * signature: int __fastcall FUN_20020db0(uint param_1)
 * body: 20020db0-20020dba
 */

int __fastcall FUN_20020db0(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    param_1 = param_1 >> 7;
    iVar1 = iVar1 + 1;
  } while (param_1 != 0);
  return iVar1;
}


