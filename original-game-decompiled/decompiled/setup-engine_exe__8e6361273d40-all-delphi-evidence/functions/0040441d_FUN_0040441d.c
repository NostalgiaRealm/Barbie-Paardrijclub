
/* ==== FUN_0040441d @ 0040441d ==== 
 * signature: undefined __register FUN_0040441d(int param_1, undefined4 param_2, int param_3)
 * body: 0040441d-0040444d
 */

void FUN_0040441d(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int unaff_EBX;
  int unaff_ESI;
  
  pcVar2 = (char *)(param_3 + -1);
  *(char *)(unaff_ESI + 0x44) = *(char *)(unaff_ESI + 0x44) + (char)pcVar2;
  *(char *)(unaff_EBX + 0x44) = *(char *)(unaff_EBX + 0x44) + (char)param_2;
  pcVar1 = (char *)(param_1 + 3);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *(char *)(param_1 + 0x47) = *(char *)(param_1 + 0x47) + (char)unaff_EBX;
  *(char *)(unaff_ESI + 0x44) = *(char *)(unaff_ESI + 0x44) + (char)unaff_EBX;
  *(char *)(unaff_ESI + 0x44) = *(char *)(unaff_ESI + 0x44) + (char)((uint)(param_1 + 5) >> 8);
  *(char *)(unaff_EBX + 0x44) = *(char *)(unaff_EBX + 0x44) + (char)((uint)pcVar2 >> 8);
  cVar3 = (char)((uint)param_2 >> 8);
  *(char *)(param_1 + 0x4b) = *(char *)(param_1 + 0x4b) + cVar3;
  *(char *)(unaff_EBX + 0x44) = *(char *)(unaff_EBX + 0x44) + cVar3;
  *(char *)(unaff_ESI + 0x44) = *(char *)(unaff_ESI + 0x44) + cVar3;
  *pcVar2 = *pcVar2 + (char)param_1 + '\n';
  *(char *)(param_1 + 0x36) = *(char *)(param_1 + 0x36) << 1;
  return;
}


