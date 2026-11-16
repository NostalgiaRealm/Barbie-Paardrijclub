
/* ==== FUN_0041ab60 @ 0041ab60 ==== 
 * signature: undefined __fastcall FUN_0041ab60(int param_1)
 * body: 0041ab60-0041ab82
 */

void __fastcall FUN_0041ab60(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  iVar2 = puVar1[3];
  while (iVar2 != 0) {
    _SmackGoto_8(*puVar1,1);
    iVar2 = puVar1[3];
  }
  return;
}


