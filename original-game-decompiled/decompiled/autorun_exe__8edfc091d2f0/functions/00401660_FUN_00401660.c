
/* ==== FUN_00401660 @ 00401660 ==== 
 * signature: undefined __stdcall FUN_00401660(void)
 * body: 00401660-00401698
 */

void FUN_00401660(void)

{
  int iVar1;
  
  iVar1 = FUN_00401100(&DAT_0040eea4);
  if (iVar1 != 0) {
    FUN_004013c0(&DAT_0040eea4);
  }
  iVar1 = lstrlenA(&DAT_0040efac);
  if (0 < iVar1) {
    RemoveDirectoryA(&DAT_0040efac);
  }
  return;
}


