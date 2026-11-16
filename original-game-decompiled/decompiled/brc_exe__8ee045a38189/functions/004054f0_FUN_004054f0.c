
/* ==== FUN_004054f0 @ 004054f0 ==== 
 * signature: undefined __fastcall FUN_004054f0(int param_1)
 * body: 004054f0-0040552a
 */

void __fastcall FUN_004054f0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar2 = 7;
    piVar1 = (int *)(param_1 + 0x30);
    do {
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
      piVar1 = piVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    *(int *)(param_1 + 0x30) = 0;
    FUN_00405470(param_1);
  }
  return;
}


