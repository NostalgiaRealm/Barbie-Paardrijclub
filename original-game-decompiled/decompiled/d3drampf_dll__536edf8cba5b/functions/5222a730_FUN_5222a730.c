
/* ==== FUN_5222a730 @ 5222a730 ==== 
 * signature: int __cdecl FUN_5222a730(int param_1, undefined4 * param_2)
 * body: 5222a730-5222a7aa
 */

int __cdecl FUN_5222a730(int param_1,undefined4 *param_2)

{
  int iVar1;
  int local_8;
  undefined4 local_4;
  
  iVar1 = RLDDIGetCaps(&local_4,&local_8);
  if (iVar1 == 0) {
    *param_2 = *(undefined4 *)(param_1 + 0xc);
    param_2[1] = *(undefined4 *)(param_1 + 0x10);
    param_2[2] = *(undefined4 *)(*(int *)(param_1 + 0x44c) + 8);
    param_2[6] = 1;
    param_2[7] = 1;
    param_2[3] = *(undefined4 *)(*(int *)(param_1 + 0x44c) + 0x1c);
    param_2[4] = *(undefined4 *)(*(int *)(param_1 + 0x44c) + 0x20);
    param_2[5] = *(undefined4 *)(*(int *)(param_1 + 0x44c) + 0x24);
    param_2[8] = *(undefined4 *)(local_8 + 0xc);
    iVar1 = 0;
  }
  return iVar1;
}


