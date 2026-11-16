
/* ==== __break @ 2bfd3e3d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd3e3d-2bfd3e3d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


