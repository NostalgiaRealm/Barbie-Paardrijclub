
/* ==== FUN_baac0530 @ baac0530 ==== 
 * signature: undefined4 * __cdecl FUN_baac0530(int param_1, int * param_2)
 * body: baac0530-baac05d9
 */

undefined4 * __cdecl FUN_baac0530(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined4 *local_4;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  bVar4 = false;
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  *param_2 = 0;
  local_4 = (undefined4 *)0x0;
  do {
    puVar5 = puVar1;
    if (puVar5 == (undefined4 *)0x0) {
      FUN_baac0050(param_2,(undefined4 *)(param_1 + 8));
      return (undefined4 *)0x0;
    }
    if (puVar5[2] + puVar5[1] == param_2[1]) {
      puVar5[2] = param_2[2] + puVar5[2];
LAB_baac0584:
      bVar4 = true;
    }
    else if (iVar2 + iVar3 == puVar5[1]) {
      puVar5[1] = param_2[1];
      puVar5[2] = puVar5[2] + param_2[2];
      goto LAB_baac0584;
    }
    if (bVar4) {
      if (local_4 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 8) = *puVar5;
      }
      else {
        *local_4 = *puVar5;
      }
      FUN_baac8b80(param_2);
      return puVar5;
    }
    puVar1 = (undefined4 *)*puVar5;
    local_4 = puVar5;
  } while( true );
}


