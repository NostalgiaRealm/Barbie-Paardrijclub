
/* ==== thunk_FUN_007e2796 @ 007e2453 ==== 
 * signature: undefined1[10] __stdcall thunk_FUN_007e2796(void)
 * body: 007e2453-007e2457
 * thunk to: FUN_007e2796
 * note: Analyst-recovered code range 007e2453-007e2457; original bytes unchanged. Evidence: inventory/native-repair-evidence/007e2453-007e2457.asm; original instruction boundaries and adjacent control flow
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Analyst-recovered code range 007e2453-007e2457; original bytes unchanged. Evidence:
   inventory/native-repair-evidence/007e2453-007e2457.asm; original instruction boundaries and
   adjacent control flow */

undefined1  [10] thunk_FUN_007e2796(void)

{
  int unaff_EBP;
  undefined1 auVar1 [10];
  
  auVar1 = _DAT_00808e30;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return auVar1;
}


