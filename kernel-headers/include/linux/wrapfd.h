/* SPDX-License-Identifier: GPL-2.0-only */


#ifndef _LINUX_WRAPFD_H
#define _LINUX_WRAPFD_H

union wrapfd_mappable {
	struct dma_buf *dmabuf;
};

#ifdef CONFIG_ANDROID_WRAPFD


bool is_wrapfd_vma(struct vm_area_struct *vma);


int wrapfd_get_mappable(struct file *file, struct device *dev,
			union wrapfd_mappable *mappable);


int wrapfd_put_mappable(struct file *file, struct device *dev,
			union wrapfd_mappable *mappable);

#else 

static inline bool is_wrapfd_vma(struct vm_area_struct *vma)
{
	return false;
}

static inline int wrapfd_get_mappable(struct file *file, struct device *dev,
				      union wrapfd_mappable *mappable)
{
	return -ENOENT;
}

static inline int wrapfd_put_mappable(struct file *file, struct device *dev,
				      union wrapfd_mappable *mappable)
{
	return -ENOENT;
}

#endif 

#endif 
