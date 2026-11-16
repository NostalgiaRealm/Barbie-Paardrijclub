
/* ==== UnrecoveredWindowHelper @ 0041fda4 ==== 
 * signature: undefined __register UnrecoveredWindowHelper(int param_1, int param_2)
 * body: 0041fda4-0041fda4
 * note: Independently verified entry; input bytes unchanged. Evidence: Original PUSH EBX/MOV EBX,EAX after two-byte alignment, retained original code
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original PUSH EBX/MOV EBX,EAX
   after two-byte alignment, retained original code */

void UnrecoveredWindowHelper(int param_1,int param_2)

{
  int iVar1;
  
  switch(*(undefined2 *)(param_2 + 4)) {
  case 0:
    TControlScrollBar_set_Position(param_1,*(int *)(param_1 + 0xc) - (uint)*(ushort *)(param_1 + 8))
    ;
    return;
  case 1:
    TControlScrollBar_set_Position(param_1,(uint)*(ushort *)(param_1 + 8) + *(int *)(param_1 + 0xc))
    ;
    return;
  case 2:
    iVar1 = FUN_0041fd0c(param_1);
    TControlScrollBar_set_Position(param_1,*(int *)(param_1 + 0xc) - iVar1);
    return;
  case 3:
    iVar1 = FUN_0041fd0c(param_1);
    TControlScrollBar_set_Position(param_1,iVar1 + *(int *)(param_1 + 0xc));
    return;
  case 4:
    TControlScrollBar_set_Position(param_1,(int)*(short *)(param_2 + 6));
    return;
  case 5:
    if (*(char *)(param_1 + 0x1d) != '\0') {
      TControlScrollBar_set_Position(param_1,(int)*(short *)(param_2 + 6));
      return;
    }
    break;
  case 6:
    TControlScrollBar_set_Position(param_1,0);
    return;
  case 7:
    TControlScrollBar_set_Position(param_1,*(int *)(param_1 + 0x14));
    return;
  }
  return;
}


