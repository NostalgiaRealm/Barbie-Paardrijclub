
/* ==== FUN_5222d980 @ 5222d980 ==== 
 * signature: int __cdecl FUN_5222d980(undefined4 param_1, undefined4 * param_2)
 * body: 5222d980-5222d9c9
 */

int __cdecl FUN_5222d980(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_52239110;
  pcStack_10 = FUN_5223332c;
  *unaff_FS_OFFSET = &local_14;
  local_8 = 0;
  iVar1 = (**(code **)(*(int *)param_2[7] + 8))((int *)param_2[7]);
  local_8 = 0xffffffff;
  if (iVar1 == 0) {
    if ((undefined4 *)param_2[1] != (undefined4 *)0x0) {
      *(undefined4 *)param_2[1] = *param_2;
    }
    *(undefined4 *)*param_2 = param_2[1];
    param_2[1] = 0;
    *param_2 = 0;
    (*RLDDIFree)(param_2);
    iVar1 = 0;
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


