
/* ==== FUN_0046cc68 @ 0046cc68 ==== 
 * signature: undefined __register FUN_0046cc68(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046cc68-0046cc88
 */

void FUN_0046cc68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  char cVar2;
  undefined4 *puVar3;
  
  cVar2 = '\x0f';
  puVar3 = &DAT_0047f0c8;
  do {
    uVar1 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
    cVar2 = cVar2 + -1;
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  } while (cVar2 != '\0');
  return;
}


