
/* ==== FUN_70021b90 @ 70021b90 ==== 
 * signature: undefined4 __cdecl FUN_70021b90(int param_1)
 * body: 70021b90-70021beb
 */

undefined4 __cdecl FUN_70021b90(int param_1)

{
  int iVar1;
  undefined1 local_34 [52];
  
  *(undefined4 *)(param_1 + 4) = 0;
  iVar1 = Ordinal_57(local_34,0x32);
  if (iVar1 != 0) {
    Ordinal_111();
    return 0x80004005;
  }
  iVar1 = Ordinal_52(&stack0xffffffc4);
  if (iVar1 == 0) {
    Ordinal_111();
    return 0x80004005;
  }
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)**(undefined4 **)(iVar1 + 0xc);
  return 0;
}


