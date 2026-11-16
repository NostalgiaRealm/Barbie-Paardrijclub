
/* ==== FUN_50022b00 @ 50022b00 ==== 
 * signature: undefined4 __cdecl FUN_50022b00(int param_1)
 * body: 50022b00-50022b43
 */

undefined4 __cdecl FUN_50022b00(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar1 + 0x114);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar1 + 0x118);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar1 + 0x11c);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar1 + 0x124);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar1 + 0x128);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar1 + 300);
  return 0;
}


