
/* ==== FUN_70057c50 @ 70057c50 ==== 
 * signature: int __stdcall FUN_70057c50(void)
 * body: 70057c50-70057c76
 */

int FUN_70057c50(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  
  bVar1 = FUN_7005a1d0();
  if ((CONCAT31(extraout_var,bVar1) == 0) && (iVar2 = FUN_70057c80(), iVar2 < 0)) {
    return iVar2;
  }
  iVar2 = FUN_70059bd0();
  if ((iVar2 == 0) && (iVar2 = FUN_70057ce0(), iVar2 < 0)) {
    return iVar2;
  }
  return 0;
}


