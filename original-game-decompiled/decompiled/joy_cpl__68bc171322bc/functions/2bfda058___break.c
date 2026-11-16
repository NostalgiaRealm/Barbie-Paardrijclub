
/* ==== __break @ 2bfda058 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfda058-2bfda058
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


