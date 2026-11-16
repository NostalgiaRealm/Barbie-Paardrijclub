
/* ==== FUN_0040c592 @ 0040c592 ==== 
 * signature: undefined __register FUN_0040c592(LPCVOID param_1)
 * body: 0040c592-0040c593
 */

void FUN_0040c592(LPCVOID param_1)

{
  bool bVar1;
  SIZE_T SVar2;
  BOOL BVar3;
  int iVar4;
  DWORD DStack_54;
  _SYSTEM_INFO _Stack_50;
  _MEMORY_BASIC_INFORMATION _Stack_2c;
  
  GetSystemInfo(&_Stack_50);
  SVar2 = VirtualQuery(param_1,&_Stack_2c,0x1c);
  while ((SVar2 != 0 && (_Stack_2c.AllocationBase == param_1))) {
    if ((_Stack_2c.State == 0x1000) && ((_Stack_2c.Protect & 0x100) == 0)) {
      bVar1 = false;
      if (((((_Stack_2c.Protect == 1) || (_Stack_2c.Protect == 2)) || (_Stack_2c.Protect == 0x10))
          || (_Stack_2c.Protect == 0x20)) &&
         (BVar3 = VirtualProtect(_Stack_2c.BaseAddress,_Stack_2c.RegionSize,0x40,&DStack_54),
         BVar3 != 0)) {
        bVar1 = true;
      }
      for (iVar4 = 0; iVar4 < (int)_Stack_2c.RegionSize; iVar4 = iVar4 + _Stack_50.dwPageSize) {
        FUN_0040c58c((undefined4 *)((int)_Stack_2c.BaseAddress + iVar4));
      }
      if (bVar1) {
        VirtualProtect(_Stack_2c.BaseAddress,_Stack_2c.RegionSize,DStack_54,&DStack_54);
      }
    }
    SVar2 = VirtualQuery((LPCVOID)((int)_Stack_2c.BaseAddress + _Stack_2c.RegionSize),&_Stack_2c,
                         0x1c);
  }
  return;
}


