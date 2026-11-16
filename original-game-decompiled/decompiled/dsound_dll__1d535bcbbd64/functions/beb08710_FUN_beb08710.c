
/* ==== FUN_beb08710 @ beb08710 ==== 
 * signature: int __cdecl FUN_beb08710(int param_1)
 * body: beb08710-beb08775
 */

int __cdecl FUN_beb08710(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = *(int *)(DAT_beb0d000 + 0x40);
  do {
    if (iVar1 == 0) {
      return iVar4;
    }
    if (*(int *)(iVar1 + 4) == param_1) {
      iVar2 = FUN_beb08810(*(int **)(iVar1 + 0x30));
      iVar2 = FUN_beb085b0(iVar2);
      if (iVar2 != 0) {
        for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
          iVar3 = FUN_beb08780(iVar2);
          if (iVar3 != 0) {
            iVar4 = 1;
            break;
          }
        }
      }
    }
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar1 = *(int *)(iVar1 + 8);
  } while( true );
}


