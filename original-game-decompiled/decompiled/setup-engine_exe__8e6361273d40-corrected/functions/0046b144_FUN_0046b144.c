
/* ==== FUN_0046b144 @ 0046b144 ==== 
 * signature: undefined4 __register FUN_0046b144(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0046b144-0046b197
 */

undefined4 FUN_0046b144(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = param_2;
  local_c = param_1;
  local_8 = 0;
  iVar1 = 3;
  pbVar2 = (byte *)&local_c;
  pbVar3 = (byte *)&local_10;
  pcVar4 = (char *)&local_8;
  do {
    *pcVar4 = (char)((int)(((uint)*pbVar3 - (uint)*pbVar2) * param_3) / 0x3f) + *pbVar2;
    pcVar4 = pcVar4 + 1;
    pbVar3 = pbVar3 + 1;
    pbVar2 = pbVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return local_8;
}


