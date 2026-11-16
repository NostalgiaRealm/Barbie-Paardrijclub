
/* ==== FUN_0040c594 @ 0040c594 ==== 
 * signature: undefined __register FUN_0040c594(LPCVOID param_1)
 * body: 0040c594-0040c64f
 */

void FUN_0040c594(LPCVOID param_1)

{
  bool bVar1;
  SIZE_T SVar2;
  BOOL BVar3;
  int iVar4;
  DWORD local_54;
  _SYSTEM_INFO local_50;
  _MEMORY_BASIC_INFORMATION local_2c;
  
  ImportThunk_00404714(&local_50);
  SVar2 = ImportThunk_0040475c(param_1,&local_2c,0x1c);
  while ((SVar2 != 0 && (local_2c.AllocationBase == param_1))) {
    if ((local_2c.State == 0x1000) && ((local_2c.Protect & 0x100) == 0)) {
      bVar1 = false;
      if (((((local_2c.Protect == 1) || (local_2c.Protect == 2)) || (local_2c.Protect == 0x10)) ||
          (local_2c.Protect == 0x20)) &&
         (BVar3 = ImportThunk_00404754(local_2c.BaseAddress,local_2c.RegionSize,0x40,&local_54),
         BVar3 != 0)) {
        bVar1 = true;
      }
      for (iVar4 = 0; iVar4 < (int)local_2c.RegionSize; iVar4 = iVar4 + local_50.dwPageSize) {
        FUN_0040c58c((undefined4 *)((int)local_2c.BaseAddress + iVar4));
      }
      if (bVar1) {
        ImportThunk_00404754(local_2c.BaseAddress,local_2c.RegionSize,local_54,&local_54);
      }
    }
    SVar2 = ImportThunk_0040475c
                      ((LPCVOID)((int)local_2c.BaseAddress + local_2c.RegionSize),&local_2c,0x1c);
  }
  return;
}


