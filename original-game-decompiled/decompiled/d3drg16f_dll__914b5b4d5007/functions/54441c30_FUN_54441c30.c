
/* ==== FUN_54441c30 @ 54441c30 ==== 
 * signature: uint __cdecl FUN_54441c30(int param_1, int param_2)
 * body: 54441c30-54441d08
 */

uint __cdecl FUN_54441c30(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_24 [8];
  int iStack_1c;
  
  if (param_2 != 0) {
    if (param_2 != 2) {
      return 0x887600ff;
    }
    FUN_54441eb0(param_1);
    return 0;
  }
  (**(code **)(param_1 + 0x18))(param_1,0x2e,0,local_24);
  *(int *)(param_1 + 0x24) = iStack_1c;
  FUN_54441d10(param_1,(int)local_24);
  *(undefined4 *)(param_1 + 0x344) = 0;
  if (iStack_1c == 0x10) {
    *(undefined ***)(param_1 + 0x344) = &PTR_FUN_54470060;
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x104))
                    (*(undefined4 *)(*(int *)(param_1 + 8) + 0x108),0x20,0,param_1 + 200);
  if (iVar1 != 0) {
    return 0x887600ff;
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x10c))
                    (*(undefined4 *)(*(int *)(param_1 + 8) + 0x110),0x21,0,param_1 + 0xcc);
  return (iVar1 == 0) - 1 & 0x887600ff;
}


