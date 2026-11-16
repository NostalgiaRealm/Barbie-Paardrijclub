
/* ==== FUN_00401a98 @ 00401a98 ==== 
 * signature: undefined __register FUN_00401a98(void)
 * body: 00401a98-00401b6f;00401b77-00401b79
 */

void FUN_00401a98(void)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  if (DAT_0047e415 == '\0') {
    return;
  }
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_0047e032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0047e41c);
  }
  DAT_0047e415 = 0;
  LocalFree(DAT_0047e474);
  DAT_0047e474 = (HLOCAL)0x0;
  for (puVar1 = DAT_0047e43c; (undefined4 **)puVar1 != &DAT_0047e43c; puVar1 = (undefined4 *)*puVar1
      ) {
    VirtualFree((LPVOID)puVar1[2],0,0x8000);
  }
  FUN_00401398(0x47e43c);
  FUN_00401398(0x47e44c);
  FUN_00401398(0x47e478);
  puVar1 = DAT_0047e434;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_0047e434 = (undefined4 *)*puVar1;
    LocalFree(puVar1);
    puVar1 = DAT_0047e434;
  }
  DAT_0047e434 = puVar1;
  *in_FS_OFFSET = uStack_14;
  if (DAT_0047e032 != '\0') {
    uStack_14 = 0x401b65;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0047e41c);
  }
  uStack_14 = 0x401b6f;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0047e41c);
  return;
}


