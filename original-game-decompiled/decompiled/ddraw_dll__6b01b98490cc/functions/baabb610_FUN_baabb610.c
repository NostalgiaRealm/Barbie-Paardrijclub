
/* ==== FUN_baabb610 @ baabb610 ==== 
 * signature: undefined4 __cdecl FUN_baabb610(int * param_1, char * param_2)
 * body: baabb610-baabb641
 */

undefined4 __cdecl FUN_baabb610(int *param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  puVar1 = *(undefined4 **)(*param_1 + 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = 0x10;
    bVar5 = false;
    pcVar3 = param_2;
    pcVar4 = (char *)puVar1[1];
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      return puVar1[2];
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}


