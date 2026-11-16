
/* ==== FUN_0041fb8c @ 0041fb8c ==== 
 * signature: undefined __register FUN_0041fb8c(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0041fb8c-0041fbd2
 */

void FUN_0041fb8c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x37) != '\0') {
    if (*(char *)(param_1 + 0x3b) == '\0') {
      iVar1 = FUN_0041f1ec(*(int *)(param_4 + -4),
                           *(int *)(*(int *)(param_4 + -8) + 0xc) + *(int *)(param_1 + 0x28) +
                           *(int *)(param_1 + 0x30));
      *(int *)(param_4 + -4) = iVar1;
    }
    else if (*(char *)(param_1 + 0x3b) == '\x02') {
      *(int *)(param_4 + -0xc) = *(int *)(param_4 + -0xc) + *(int *)(param_1 + 0x30);
    }
  }
  return;
}


