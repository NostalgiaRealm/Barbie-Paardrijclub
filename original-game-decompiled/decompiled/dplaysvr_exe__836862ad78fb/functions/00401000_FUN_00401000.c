
/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined4 __cdecl FUN_00401000(undefined4 * param_1)
 * body: 00401000-0040105d
 */

undefined4 __cdecl FUN_00401000(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_34 [52];
  
  *param_1 = 0;
  iVar1 = (*DAT_00406178)(local_34,0x32);
  if (iVar1 != 0) {
    (*DAT_00406168)();
    return 0x80004005;
  }
  iVar1 = (*DAT_00406154)(&stack0xffffffc4);
  if (iVar1 == 0) {
    (*DAT_00406168)();
    return 0x80004005;
  }
  *param_1 = *(undefined4 *)**(undefined4 **)(iVar1 + 0xc);
  return 0;
}


