
/* ==== FUN_00436588 @ 00436588 ==== 
 * signature: undefined __register FUN_00436588(uint param_1, undefined1 * param_2, undefined4 param_3, int param_4)
 * body: 00436588-004365a6;004365c3-00436625
 */

void FUN_00436588(uint param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  *param_2 = 1;
  switch(*(undefined1 *)(*(int *)(param_4 + 0xc) + 0xc)) {
  default:
    FUN_00434a3c(*(int **)(param_4 + -4),0xc);
    *param_2 = 0;
    return;
  case 1:
    **(undefined1 **)(param_4 + 0x18) = (char)param_1;
    return;
  case 2:
    **(undefined1 **)(param_4 + 0x18) = (char)param_1;
    return;
  case 3:
    **(ushort **)(param_4 + 0x18) = (ushort)param_1 & 0x7f;
    return;
  case 4:
    **(ushort **)(param_4 + 0x18) = (ushort)param_1 & 0x7f;
    return;
  case 5:
    **(uint **)(param_4 + 0x18) = param_1 & 0x7f;
    return;
  case 6:
    **(uint **)(param_4 + 0x18) = param_1 & 0x7f;
    return;
  }
}


