
/* ==== FUN_54441eb0 @ 54441eb0 ==== 
 * signature: undefined __cdecl FUN_54441eb0(int param_1)
 * body: 54441eb0-54441efc
 */

void __cdecl FUN_54441eb0(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *local_4;
  
  (**(code **)(param_1 + 0x18))(param_1,0x24,0,&local_4);
  if (*(int *)(param_1 + 0x24) == 8) {
    iVar2 = 0;
    do {
      puVar1 = (undefined1 *)(param_1 + 0x348 + iVar2);
      iVar2 = iVar2 + 1;
      (*(code *)local_4[2])(*local_4,*puVar1);
    } while (iVar2 < 0xd8);
  }
  return;
}


