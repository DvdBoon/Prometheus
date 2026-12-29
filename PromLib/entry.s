| Start of prometheus.library
| Must be the first object in the link: a library run from the shell
| returns at once.
	.text
	.globl	_ReturnError

_ReturnError:
	moveq	#-1,%d0
	rts
