
/* ==== FUN_0045d0b0 @ 0045d0b0 ==== 
 * signature: undefined __register FUN_0045d0b0(int param_1, uint * param_2)
 * body: 0045d0b0-0045d0fd
 */

void FUN_0045d0b0(int param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x218);
  iVar2 = piVar1[0xb];
  iVar3 = piVar1[0xc];
  TForm_set_Caption(piVar1,param_2);
  TNewStaticText_set_AutoSize(*(int **)(param_1 + 0x218),'\x01');
  TControl_set_Width(*(int **)(param_1 + 0x218),iVar2);
  FUN_0045b5f8(param_1,*(int **)(param_1 + 0x1e8),*(int *)(*(int *)(param_1 + 0x218) + 0x30) - iVar3
              );
  return;
}


