
/* ==== FUN_50040d40 @ 50040d40 ==== 
 * signature: undefined4 __stdcall FUN_50040d40(LPVOID param_1)
 * body: 50040d40-50040daa
 */

undefined4 FUN_50040d40(LPVOID param_1)

{
  BOOL BVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  puStack_c = &DAT_5004c2d0;
  pcStack_10 = FUN_5003f910;
  *unaff_FS_OFFSET = &local_14;
  BVar1 = TlsSetValue(DAT_5005011c,param_1);
  if (BVar1 == 0) {
    __amsg_exit(0x10);
  }
  if (PTR_FUN_5004fcec != (undefined *)0x0) {
    (*(code *)PTR_FUN_5004fcec)();
  }
  local_8 = 0;
  (**(code **)((int)param_1 + 0x48))(*(undefined4 *)((int)param_1 + 0x4c));
  __endthread();
  *unaff_FS_OFFSET = local_14;
  return 0;
}


