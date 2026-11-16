
/* ==== FUN_004019d4 @ 004019d4 ==== 
 * signature: undefined __register FUN_004019d4(void)
 * body: 004019d4-00401aab;00401ab3-00401ab5
 */

void FUN_004019d4(void)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  if (DAT_0040e415 == '\0') {
    return;
  }
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_0040e032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  DAT_0040e415 = 0;
  LocalFree(DAT_0040e474);
  DAT_0040e474 = (HLOCAL)0x0;
  for (puVar1 = DAT_0040e43c; (undefined4 **)puVar1 != &DAT_0040e43c; puVar1 = (undefined4 *)*puVar1
      ) {
    VirtualFree((LPVOID)puVar1[2],0,0x8000);
  }
  FUN_004012d4(0x40e43c);
  FUN_004012d4(0x40e44c);
  FUN_004012d4(0x40e478);
  puVar1 = DAT_0040e434;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_0040e434 = (undefined4 *)*puVar1;
    LocalFree(puVar1);
    puVar1 = DAT_0040e434;
  }
  DAT_0040e434 = puVar1;
  *in_FS_OFFSET = uStack_14;
  if (DAT_0040e032 != '\0') {
    uStack_14 = 0x401aa1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  uStack_14 = 0x401aab;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0040e41c);
  return;
}


