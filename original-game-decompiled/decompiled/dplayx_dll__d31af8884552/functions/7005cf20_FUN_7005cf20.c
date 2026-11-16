
/* ==== FUN_7005cf20 @ 7005cf20 ==== 
 * signature: undefined __cdecl FUN_7005cf20(int param_1, int param_2, int param_3)
 * body: 7005cf20-7005d02a
 */

void __cdecl FUN_7005cf20(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  iVar3 = FUN_700626d0(param_1,*(int *)(param_2 + 8),&local_20);
  if (iVar3 != 0) {
    local_18 = 0;
    local_14 = 0;
    local_c = 0;
    local_1c = 0xc;
    local_4 = 0;
    local_10 = 0x10;
    puVar1 = *(undefined4 **)(param_2 + 0x58);
joined_r0x7005cf86:
    puVar2 = puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if (param_3 != 0) goto code_r0x7005cf96;
      goto LAB_7005cfce;
    }
  }
  return;
code_r0x7005cf96:
  if ((*(uint *)(puVar2[1] + 4) & 8) == 0) {
    if (param_3 != 0) {
      iVar3 = FUN_7005ce70(puVar2[1],1);
      if ((iVar3 != 0) || (iVar3 = FUN_7005ced0(puVar2[1]), iVar3 != 0)) goto joined_r0x7005cf86;
    }
LAB_7005cfce:
    iVar3 = FUN_700626d0(param_1,*(int *)(puVar2[1] + 8),&local_24);
    if (-1 < iVar3) {
      if ((puVar2[2] & 0x400) == 0) {
        local_14 = local_24;
        FUN_70063f00(*(int *)(param_1 + 4),(int)&local_1c);
      }
      else {
        local_4 = local_24;
        FUN_70063970(*(int *)(param_1 + 4),(int)&local_10);
      }
    }
  }
  goto joined_r0x7005cf86;
}


