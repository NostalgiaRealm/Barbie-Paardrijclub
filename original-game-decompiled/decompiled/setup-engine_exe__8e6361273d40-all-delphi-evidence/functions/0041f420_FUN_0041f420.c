
/* ==== FUN_0041f420 @ 0041f420 ==== 
 * signature: bool __register FUN_0041f420(void)
 * body: 0041f420-0041f440
 */

bool FUN_0041f420(void)

{
  int in_stack_00000004;
  int *in_stack_00000008;
  
  if (*in_stack_00000008 == in_stack_00000004) {
    *(undefined1 *)(in_stack_00000008 + 1) = 1;
  }
  return *in_stack_00000008 != in_stack_00000004;
}


